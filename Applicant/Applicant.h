#ifndef APPLICANT_H
#define APPLICANT_H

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

    // Getters
    int getId() const;
    const std::string& getName() const;
    const std::string& getEmail() const;
    double getGRE() const;
    double getTOEFL() const;
    double getMarks12() const;
    const std::string& getCourse() const;

    // Setters
    void setEmail(const std::string& newEmail);
    void setGRE(double newGre);
    void setTOEFL(double newToefl);
    void setMarks12(double newMarks12);
    void setCourse(const std::string& newCourse);

    // Print details
    void print() const;
};

#endif
