#include "University.h"
#include <iostream>

// ---------- Constructor ----------
University::University() : nextId(1) {
    // sample courses – you can modify these
    courses.push_back("B.Tech Computer Science");
    courses.push_back("B.Tech Information Technology");
    courses.push_back("B.Sc Data Science");
    courses.push_back("M.Sc Computer Science");
}

// ---------- Course Methods ----------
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
    // 1-based indexing in menu
    return courses[index - 1];
}

// ---------- Applicant Methods ----------
const Applicant& University::addApplicant(const std::string& name,
                                          const std::string& email,
                                          double gre,
                                          double toefl,
                                          double marks12,
                                          const std::string& course) {
    applicants.emplace_back(nextId++, name, email, gre, toefl, marks12, course);
    return applicants.back();
}

const std::vector<Applicant>& University::getApplicants() const {
    return applicants;
}

void University::listAllApplicants() const {
    if (applicants.empty()) {
        std::cout << "No applications yet.\n";
        return;
    }
    std::cout << "All Applications:\n";
    for (const auto& a : applicants) {
        a.print();
    }
}

void University::listApplicantsByCourse(const std::string& courseName) const {
    bool found = false;
    for (const auto& a : applicants) {
        if (a.getCourse() == courseName) {
            if (!found) {
                std::cout << "Applications for course: " << courseName << "\n";
                found = true;
            }
            a.print();
        }
    }
    if (!found) {
        std::cout << "No applications found for course: " << courseName << "\n";
    }
}
