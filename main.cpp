#include <iostream>
#include <limits>
#include <string>

// If headers are in subfolders:
#include "Applicant/Applicant.h"
#include "University/University.h"


int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            return value;
        }
        std::cout << "Invalid input. Please enter a number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

double readDouble(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            return value;
        }
        std::cout << "Invalid input. Please enter a numeric value.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

int main() {
    University uni;

    while (true) {
        std::cout << "\n====== University Admission System ======\n";
        std::cout << "1. List available courses\n";
        std::cout << "2. Apply for a course\n";
        std::cout << "3. List all applicants\n";
        std::cout << "4. List applicants by course\n";
        std::cout << "5. Update applicant by ID\n";
        std::cout << "6. Delete applicant by ID\n";
        std::cout << "7. Process next pending application (QUEUE)\n";
        std::cout << "0. Exit\n";

        int choice = readInt("Enter your choice: ");
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // clear newline

        if (choice == 0) {
            std::cout << "Exiting...\n";
            break;
        }

        switch (choice) {
        case 1: {
            uni.listCourses();
            break;
        }
        case 2: {
            std::string name, email;
            double gre, toefl, marks12;

            uni.listCourses();
            int courseIndex = readInt("Select course number: ");

            if (!uni.isValidCourseIndex(courseIndex)) {
                std::cout << "Invalid course selection.\n";
                break;
            }
            std::string courseName = uni.getCourseByIndex(courseIndex);

            std::cout << "Enter applicant name: ";
            std::getline(std::cin, name);

            std::cout << "Enter applicant email: ";
            std::getline(std::cin, email);

            gre = readDouble("Enter GRE score: ");
            toefl = readDouble("Enter TOEFL score: ");
            marks12 = readDouble("Enter 12th percentage: ");

            const Applicant& a = uni.addApplicant(name, email, gre, toefl, marks12, courseName);

            std::cout << "\nApplication submitted successfully!\n";
            a.print();

            break;
        }
        case 3: {
            uni.listAllApplicants();
            break;
        }
        case 4: {
            uni.listCourses();
            int courseIndex = readInt("Select course number to filter: ");
            if (!uni.isValidCourseIndex(courseIndex)) {
                std::cout << "Invalid course selection.\n";
                break;
            }
            std::string courseName = uni.getCourseByIndex(courseIndex);
            uni.listApplicantsByCourse(courseName);
            break;
        }
        case 5: {
            int id = readInt("Enter applicant ID to update: ");
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            std::string newEmail, dummyCourse;
            double newGre, newToefl, newMarks12;

            std::cout << "Enter new email: ";
            std::getline(std::cin, newEmail);

            newGre = readDouble("Enter new GRE score: ");
            newToefl = readDouble("Enter new TOEFL score: ");
            newMarks12 = readDouble("Enter new 12th percentage: ");
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            uni.listCourses();
            int courseIndex = readInt("Select new course number: ");
            if (!uni.isValidCourseIndex(courseIndex)) {
                std::cout << "Invalid course selection.\n";
                break;
            }
            dummyCourse = uni.getCourseByIndex(courseIndex);

            uni.updateApplicantById(id, newEmail, newGre, newToefl, newMarks12, dummyCourse);
            break;
        }
        case 6: {
            int id = readInt("Enter applicant ID to delete: ");
            uni.deleteApplicantById(id);
            break;
        }
        case 7: {
            uni.processNextPendingApplicant();
            break;
        }
        default:
            std::cout << "Invalid choice. Please select from the menu.\n";
            break;
        }
    }

    return 0;
}
