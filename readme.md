University Admission System (C++ + Web Interface)
📘 Project Overview

The University Admission System is a simple, object-oriented C++ application designed to simulate a university’s course admission process.
It allows students to apply for available courses by entering their details such as Name, Email, GRE, TOEFL, and 12th Percentage.
Applications are stored in memory and can be listed or filtered by course.

To complement the backend logic, a lightweight HTML/CSS/JavaScript interface is included to demonstrate how this system could look as a web application.

🚀 Features
🖥️ C++ Console Application

Uses Object-Oriented Programming (OOP) concepts:

Encapsulation – Applicant and University classes manage their own data.

Composition – University contains multiple Applicants.

Abstraction – Users interact through a clean console menu.

Allows:

Displaying all available courses

Applying for a selected course

Viewing all applicants

Filtering applicants by course

🌐 Web Interface (HTML/CSS/JS)

Simulates the same functionality visually:

Input form for applicant details

Displays success messages

Shows submitted applications in a table (in-memory “database”)

Clean and responsive UI design using CSS Grid and vanilla JavaScript

🧩 Technologies Used
Layer	Technology
Backend	C++17
Frontend	HTML5, CSS3, JavaScript
Compiler	MinGW (g++)
IDE	Visual Studio Code
Paradigm	Object-Oriented Programming
🏗️ Project Structure
course application system/
│
├── Applicant/
│   ├── Applicant.h
│   └── Applicant.cpp
│
├── University/
│   ├── University.h
│   └── University.cpp
│
├── interface/
│   ├── index.html
│   ├── styles.css
│   └── script.js
│
└── main.cpp

⚙️ How to Compile and Run (C++)

Open terminal in the project root folder.

Run the following command:

g++ -std=c++17 main.cpp Applicant/Applicant.cpp University/University.cpp -o uni_admission


Run the executable:

./uni_admission


Use the menu:

===== University Admission System =====
1. Show available courses
2. Apply for a course
3. List all applications
4. List applications for a specific course
0. Exit
======================================

🧠 Example Console Output
Enter applicant name: Raja
Enter applicant email: raja@example.com
Enter GRE score: 315
Enter TOEFL score: 102
Enter 12th percentage: 89
Select a course by number:
  1. B.Tech Computer Science
  2. B.Tech Information Technology
  3. B.Sc Data Science
  4. M.Sc Computer Science
Course number: 3

Application submitted successfully!
Summary:
ID: 1 | Name: Raja | Email: raja@example.com | GRE: 315 | TOEFL: 102 | 12th Marks: 89 | Course: B.Sc Data Science

🌐 How to Open the Web Interface

Go to the interface folder.

Double-click index.html to open it in a browser.

Fill in the form fields → click Submit Application.

See the success message and the data appear in the “Applications Database” table.

🧱 Core Concepts Demonstrated

Concept	Description
Class and Object	Applicant and University as core entities
Encapsulation	Private data members with public getters
Composition	University contains a list of Applicant objects
Abstraction	User interacts via clean functions and menu
Polymorphism (Optional)	Can be extended for multiple types of applicants
Modularity	Code split into multiple header and source files

📈 Future Improvements

Add file-based storage (CSV or JSON) to persist data between runs

Integrate a real backend API using frameworks like Crow or REST SDK

Connect the web interface to the C++ backend via HTTP endpoints

Add authentication for admin and student users

Add sorting, filtering, and search functionalities in the web UI

👨‍💻 Author

Raja Brahmendra Veerepalli
M.Sc in Computer Science (Data Science Concentration)
Texas State University, San Marcos
Passionate about Cloud, Data, and AI-driven solutions.

🏁 License

This project is developed for educational purposes.
You’re free to modify and use it for personal or academic use.