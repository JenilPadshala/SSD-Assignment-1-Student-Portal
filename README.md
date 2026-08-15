# Student Portal CLI
A modular, command-line based student portal application written in C++. This project serves as a practical environment for executing advanced Git version control workflows, including branching, merging, and conflict resolution.

## Core Features
* **Authentication:** Prompt-based login system validating student ID and password against internal records.
* **Student Profile:** Access to formatted student details, including name, ID, and enrolled major.
* **Academic Dashboard:** An interactive menu displaying current course enrollments and enrolled subjects.
* **Attendance:** A daily tracking tool allowing students to confirm and mark their presence.

## Prerequisites
To compile and run this application, you will need:
* A C++ compiler (e.g., GCC, Clang, or MSVC)
* Git installed on your local machine
* A standard terminal or command prompt

## Compilation Instructions
Navigate to the root directory of the project in your terminal and compile the source code using the following command:
`g++ main.cpp -o student_portal`

## Execution
Once compiled, you can run the application directly from the terminal:

**On Linux/macOS:**
`./student_portal`

**On Windows:**
`student_portal.exe`

## Version Control
This repository is strictly maintained following professional Git practices. All feature developments are isolated in separate branches and merged into the main branch maintaining a clean, linear history where possible.