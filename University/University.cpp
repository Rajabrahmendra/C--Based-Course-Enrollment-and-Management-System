#include "University.h"
#include <iostream>

// Constructor
University::University()
    : head(nullptr),
      nextId(1) {
    // Predefined courses
    courses.push_back("B.Tech Computer Science");
    courses.push_back("B.Tech Information Technology");
    courses.push_back("B.Sc Data Science");
    courses.push_back("M.Sc Computer Science");
}

// Destructor – free linked list
University::~University() {
    ApplicantNode* current = head;
    while (current) {
        ApplicantNode* next = current->next;
        delete current;
        current = next;
    }
}

void University::listCourses() const {
    std::cout << "Available Courses:\n";
    for (std::size_t i = 0; i < courses.size(); ++i) {
        std::cout << "  " << (i + 1) << ". " << courses[i] << "\n";
    }
}

bool University::isValidCourseIndex(int index) const {
    return index >= 1 && index <= static_cast<int>(courses.size());
}

std::string University::getCourseByIndex(int index) const {
    return courses[index - 1]; // 1-based menu index
}

// Add applicant: create Applicant, put into linked list, push ID in queue
const Applicant& University::addApplicant(const std::string& name,
                                          const std::string& email,
                                          double gre,
                                          double toefl,
                                          double marks12,
                                          const std::string& course) {
    Applicant newApp(nextId++, name, email, gre, toefl, marks12, course);
    ApplicantNode* node = new ApplicantNode(newApp);

    if (!head) {
        head = node;
    } else {
        ApplicantNode* current = head;
        while (current->next) {
            current = current->next;
        }
        current->next = node;
    }

    // Add to pending queue
    pendingQueue.push(newApp.getId());

    return node->data;
}

// RECURSIVE print
void University::printApplicantsRecursive(ApplicantNode* node) const {
    if (!node) return;
    node->data.print();
    printApplicantsRecursive(node->next);  // recursion
}

// Public function: print all applicants
void University::listAllApplicants() const {
    if (!head) {
        std::cout << "No applications yet.\n";
        return;
    }
    std::cout << "All Applications:\n";
    printApplicantsRecursive(head);
}

// Recursive find by ID
University::ApplicantNode* University::findById(ApplicantNode* node, int id) const {
    if (!node) return nullptr;
    if (node->data.getId() == id) return node;
    return findById(node->next, id);  // recursion
}

// Find previous node by ID (iterative, easier for delete)
University::ApplicantNode* University::findPrevById(int id) const {
    if (!head || head->data.getId() == id) {
        return nullptr; // no previous
    }
    ApplicantNode* current = head;
    while (current->next && current->next->data.getId() != id) {
        current = current->next;
    }
    return current->next ? current : nullptr;
}

// Delete applicant by ID from linked list
bool University::deleteApplicantById(int id) {
    if (!head) return false;

    // delete head
    if (head->data.getId() == id) {
        ApplicantNode* toDelete = head;
        head = head->next;
        delete toDelete;
        std::cout << "Applicant with ID " << id << " deleted.\n";
        return true;
    }

    ApplicantNode* prev = findPrevById(id);
    if (!prev) {
        std::cout << "No applicant found with ID " << id << ".\n";
        return false;
    }

    ApplicantNode* toDelete = prev->next;
    prev->next = toDelete->next;
    delete toDelete;

    std::cout << "Applicant with ID " << id << " deleted.\n";
    return true;
}

// Update applicant details by ID
bool University::updateApplicantById(int id,
                                     const std::string& newEmail,
                                     double newGre,
                                     double newToefl,
                                     double newMarks12,
                                     const std::string& newCourse) {
    ApplicantNode* node = findById(head, id);
    if (!node) {
        std::cout << "No applicant found with ID " << id << ".\n";
        return false;
    }

    node->data.setEmail(newEmail);
    node->data.setGRE(newGre);
    node->data.setTOEFL(newToefl);
    node->data.setMarks12(newMarks12);
    node->data.setCourse(newCourse);

    std::cout << "Applicant with ID " << id << " updated.\n";
    return true;
}

// List applicants by course (iterative)
void University::listApplicantsByCourse(const std::string& courseName) const {
    if (!head) {
        std::cout << "No applications yet.\n";
        return;
    }

    bool found = false;
    ApplicantNode* current = head;
    while (current) {
        if (current->data.getCourse() == courseName) {
            if (!found) {
                std::cout << "Applications for course: " << courseName << "\n";
                found = true;
            }
            current->data.print();
        }
        current = current->next;
    }

    if (!found) {
        std::cout << "No applications found for course: " << courseName << "\n";
    }
}

// Queue utilities
bool University::hasPendingApplications() const {
    return !pendingQueue.empty();
}

bool University::processNextPendingApplicant() {
    if (pendingQueue.empty()) {
        std::cout << "No pending applications in the queue.\n";
        return false;
    }

    int id = pendingQueue.front();
    pendingQueue.pop();

    ApplicantNode* node = findById(head, id);
    if (!node) {
        std::cout << "Pending applicant with ID " << id
                  << " no longer exists (maybe deleted).\n";
        return false;
    }

    std::cout << "Processing next pending application (ID: " << id << ")\n";
    node->data.print();
    return true;
}
