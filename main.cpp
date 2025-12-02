#include <iostream>
#include <string>
#include <limits>
#include "University/University.h"

// --------- INPUT HELPERS ---------
void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            clearInput();  // consume newline
            return value;
        } else {
            std::cout << "Invalid number. Try again.\n";
            clearInput();
        }
    }
}

double readDouble(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            clearInput();
            return value;
        } else {
            std::cout << "Invalid number. Try again.\n";
            clearInput();
        }
    }
}

std::string readLine(const std::string& prompt) {
    std::string line;
    std::cout << prompt;
    std::getline(std::cin, line);
    return line;
}

void showMenu() {
    std::cout << "\n===== University Admission System =====\n";
    std::cout << "1. Show available courses\n";
    std::cout << "2. Apply for a course\n";
    std::cout << "3. List all applications\n";
    std::cout << "4. List applications for a specific course\n";
    std::cout << "0. Exit\n";
    std::cout << "======================================\n";
}

// --------- MAIN FUNCTION ---------
int main() {
    University uni;

    while (true) {
        showMenu();
        int choice = readInt("Enter your choice: ");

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
            std::string name = readLine("Enter applicant name: ");
            std::string email = readLine("Enter applicant email: ");
            double gre = readDouble("Enter GRE score: ");
            double toefl = readDouble("Enter TOEFL score: ");
            double marks12 = readDouble("Enter 12th percentage: ");

            std::cout << "\nSelect a course by number:\n";
            uni.listCourses();
            int courseIndex = readInt("Course number: ");

            if (!uni.isValidCourseIndex(courseIndex)) {
                std::cout << "Invalid course selection.\n";
                break;
            }

            std::string courseName = uni.getCourseByIndex(courseIndex);
            const Applicant& app =
                uni.addApplicant(name, email, gre, toefl, marks12, courseName);

            std::cout << "\nApplication submitted successfully!\n";
            std::cout << "Summary:\n";
            app.print();
            break;
        }

        case 3: {
            uni.listAllApplicants();
            break;
        }

        case 4: {
            std::cout << "\nSelect a course by number:\n";
            uni.listCourses();
            int courseIndex = readInt("Course number: ");

            if (!uni.isValidCourseIndex(courseIndex)) {
                std::cout << "Invalid course selection.\n";
                break;
            }

            std::string courseName = uni.getCourseByIndex(courseIndex);
            uni.listApplicantsByCourse(courseName);
            break;
        }

        default:
            std::cout << "Invalid choice. Try again.\n";
            break;
        }
    }

    return 0;
}
