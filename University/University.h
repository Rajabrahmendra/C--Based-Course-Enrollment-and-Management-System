#ifndef UNIVERSITY_H
#define UNIVERSITY_H

#include <string>
#include <vector>
#include <queue>
#include "../Applicant/Applicant.h"   // or "../Applicant/Applicant.h" if needed

class University {
private:
    // Linked list node for applicants
    struct ApplicantNode {
        Applicant data;
        ApplicantNode* next;

        ApplicantNode(const Applicant& a) : data(a), next(nullptr) {}
    };

    std::vector<std::string> courses;
    ApplicantNode* head;   // head of linked list
    int nextId;            // auto-increment ID

    // Queue for pending application IDs
    std::queue<int> pendingQueue;

    // Recursive helper to print all applicants (RECURSION requirement)
    void printApplicantsRecursive(ApplicantNode* node) const;

    // Recursive helper to find node by ID in linked list
    ApplicantNode* findById(ApplicantNode* node, int id) const;

    // Helper to find previous node by ID (for delete)
    ApplicantNode* findPrevById(int id) const;

public:
    University();
    ~University(); // destructor to free linked list

    void listCourses() const;
    bool isValidCourseIndex(int index) const;
    std::string getCourseByIndex(int index) const;

    const Applicant& addApplicant(const std::string& name,
                                  const std::string& email,
                                  double gre,
                                  double toefl,
                                  double marks12,
                                  const std::string& course);

    bool deleteApplicantById(int id);
    bool updateApplicantById(int id,
                             const std::string& newEmail,
                             double newGre,
                             double newToefl,
                             double newMarks12,
                             const std::string& newCourse);

    void listAllApplicants() const;
    void listApplicantsByCourse(const std::string& courseName) const;

    bool hasPendingApplications() const;
    bool processNextPendingApplicant();
};

#endif
