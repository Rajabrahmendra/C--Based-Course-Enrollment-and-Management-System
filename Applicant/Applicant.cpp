#include "Applicant.h"
#include <iostream>

Applicant::Applicant(int id,
                     const std::string& name,
                     const std::string& email,
                     double gre,
                     double toefl,
                     double marks12,
                     const std::string& course)
    : id(id), name(name), email(email),
      gre(gre), toefl(toefl), marks12(marks12), course(course) {}

int Applicant::getId() const { return id; }
const std::string& Applicant::getName() const { return name; }
const std::string& Applicant::getEmail() const { return email; }
double Applicant::getGre() const { return gre; }
double Applicant::getToefl() const { return toefl; }
double Applicant::getMarks12() const { return marks12; }
const std::string& Applicant::getCourse() const { return course; }

void Applicant::print() const {
    std::cout << "ID: " << id
              << " | Name: " << name
              << " | Email: " << email
              << " | GRE: " << gre
              << " | TOEFL: " << toefl
              << " | 12th Marks: " << marks12
              << " | Course: " << course
              << "\n";
}
