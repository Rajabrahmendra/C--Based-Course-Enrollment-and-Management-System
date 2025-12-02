#pragma once
#include <string>
#include <vector>
#include "../Applicant/Applicant.h"   // correct relative path

class University {
private:
    std::vector<std::string> courses;
    std::vector<Applicant> applicants;
    int nextId;  // auto-increment ID counter

public:
    University();  // constructor

    // --- course management ---
    void listCourses() const;
    bool isValidCourseIndex(int index) const;
    std::string getCourseByIndex(int index) const;

    // --- applicant management ---
    const Applicant& addApplicant(const std::string& name,
                                  const std::string& email,
                                  double gre,
                                  double toefl,
                                  double marks12,
                                  const std::string& course);

    const std::vector<Applicant>& getApplicants() const;

    void listAllApplicants() const;
    void listApplicantsByCourse(const std::string& courseName) const;
};
