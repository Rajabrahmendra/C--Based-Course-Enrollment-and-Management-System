#include "Applicant.h"
#include <iostream>

Applicant::Applicant(int id,
                     const std::string& name,
                     const std::string& email,
                     double gre,
                     double toefl,
                     double marks12,
                     const std::string& course)
    : id(id),
      name(name),
      email(email),
      gre(gre),
      toefl(toefl),
      marks12(marks12),
      course(course) {}

// Getters
int Applicant::getId() const { return id; }
const std::string& Applicant::getName() const { return name; }
const std::string& Applicant::getEmail() const { return email; }
double Applicant::getGRE() const { return gre; }
double Applicant::getTOEFL() const { return toefl; }
double Applicant::getMarks12() const { return marks12; }
const std::string& Applicant::getCourse() const { return course; }

// Setters
void Applicant::setEmail(const std::string& newEmail) {
    email = newEmail;
}

void Applicant::setGRE(double newGre) {
    gre = newGre;
}

void Applicant::setTOEFL(double newToefl) {
    toefl = newToefl;
}

void Applicant::setMarks12(double newMarks12) {
    marks12 = newMarks12;
}

void Applicant::setCourse(const std::string& newCourse) {
    course = newCourse;
}

// Print
void Applicant::print() const {
    std::cout << "---------------------------------\n";
    std::cout << "ID       : " << id << "\n";
    std::cout << "Name     : " << name << "\n";
    std::cout << "Email    : " << email << "\n";
    std::cout << "Course   : " << course << "\n";
    std::cout << "GRE      : " << gre << "\n";
    std::cout << "TOEFL    : " << toefl << "\n";
    std::cout << "12th %   : " << marks12 << "\n";
    std::cout << "---------------------------------\n";
}
