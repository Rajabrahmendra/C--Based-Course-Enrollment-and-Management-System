#pragma once
#include <string>

class Applicant {
private:
    int id;
    std::string name;
    std::string email;
    double gre;
    double toefl;
    double marks12;
    std::string course;

public:
    Applicant(int id,
              const std::string& name,
              const std::string& email,
              double gre,
              double toefl,
              double marks12,
              const std::string& course);

    int getId() const;
    const std::string& getName() const;
    const std::string& getEmail() const;
    double getGre() const;
    double getToefl() const;
    double getMarks12() const;
    const std::string& getCourse() const;

    void print() const;
};
