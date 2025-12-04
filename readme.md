Got it. Here’s the **updated professional README.md** reflecting your final version — with the new GRE/TOEFL/12th logic, real-time validation, and the university-style front-end interface.

---

## 🎓 University Admission System (C++ + Web Interface)

### 📘 Overview

This project implements a **University Admission System** using **Object-Oriented Programming in C++** with a **web-based interface (HTML, CSS, JS)** for visualization.
It simulates a simplified admission process that manages student applications with attributes such as **GRE, TOEFL, and 12th percentage** scores, ensuring validation and organized storage.

---

### 🧩 Core Features

#### 🖥️ Backend (C++)

* Built fully using **OOP concepts**:

  * **Classes:** `Applicant`, `University`
  * **Encapsulation:** All data members are private, accessed via getters/setters
  * **Constructors & Destructors:** For object initialization and cleanup
  * **Composition:** `University` holds multiple `Applicant` objects
  * **Vector Containers:** Used for dynamic applicant lists
  * **Functions:**

    * `addApplicant()` — Adds applicant record
    * `listAllApplicants()` — Lists every applicant
    * `listApplicantsByCourse()` — Filters applicants by course
    * Input validation (GRE ≤ 340, TOEFL ≤ 120, 12th ≤ 100, no negatives)

#### 🌐 Frontend (HTML, CSS, JS)

* **Responsive form** with modern layout and educational-themed background.
* **Real-time validation** in JavaScript:

  * GRE: must be between 0–340
  * TOEFL: must be between 0–120
  * 12th %: must be between 0–100
* **Dynamic table display** of all submitted applicants.
* **Action buttons:**

  * List All Applicants
  * Process Next (queue simulation)
  * Clear All Data
* **Institution-style header bar** for professional appearance.

---

### 🏗️ Architecture Diagram

```
+--------------------------+
|        User (UI)         |
|  HTML Form + JS Logic    |
|  -----------------------  |
|  -> Validates Inputs     |
|  -> Submits Application  |
+------------+-------------+
             |
             v
+--------------------------+
|  C++ Backend Classes     |
|  ----------------------- |
|  University              |
|   - manages applicants   |
|   - stores courses       |
|   - queue processing     |
|                          |
|  Applicant               |
|   - name, email          |
|   - GRE, TOEFL, 12th %   |
|   - encapsulated access  |
+------------+-------------+
             |
             v
+--------------------------+
|   Output / Database Sim  |
|   Console Logs / UI Table|
+--------------------------+
```

---

### ⚙️ Project Structure

```
University-Admission-System/
│
├── Applicant/
│   ├── Applicant.h
│   └── Applicant.cpp
│
├── University/
│   ├── University.h
│   └── University.cpp
│
├── main.cpp
├── index.html
├── styles.css
├── script.js
└── README.md
```

---

### 🧠 Concepts Demonstrated

| Concept                                | Implementation                                      |
| -------------------------------------- | --------------------------------------------------- |
| **Encapsulation**                      | Private class members + public getters/setters      |
| **Constructor/Destructor**             | For initializing and cleaning objects               |
| **Composition**                        | `University` contains a list of `Applicant` objects |
| **Polymorphism (Conceptual)**          | Extendable design for multiple degree types         |
| **File Handling (optional extension)** | Can be added to save/load data                      |
| **Front-end Integration**              | Dynamic UI interacting with simulated backend       |

---

### 🚀 How to Run

#### ▶️ Backend (C++)

```bash
g++ -std=c++17 main.cpp Applicant/Applicant.cpp University/University.cpp -o uni_admission
./uni_admission
```

#### 🌍 Frontend (Browser)

1. Open `index.html` in your browser.
2. Enter applicant details and submit.
3. Use “List All” and “Process Next” to interact with the simulated queue.
4. Invalid entries trigger instant red validation messages.

---

### 💡 Future Enhancements

* Connect the HTML frontend with the C++ backend via a REST API (CrowCpp or FastCGI).
* Store applicant data persistently in a database (MySQL / SQLite).
* Add admin authentication and dashboard analytics (accepted vs rejected).
* Include downloadable reports (CSV or PDF).

---

### 🧑‍💻 Developed By

**Raja Brahmendra Veerepalli**
Master’s in Computer Science, Texas State University
Focus: Data Engineering | Cloud & DevOps | AI/ML Integration

---


