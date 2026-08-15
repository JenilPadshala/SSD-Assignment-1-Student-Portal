#include <iostream>
#include <string>

struct Student {
    std::string name;
    std::string studentID;
    std::string major;
};

void printWelcomeMessage() {
    std::cout << "Welcome to the NEW STUDENT PORTAL!" << std::endl;
}

void greetUser() {
    std::cout << "Hello, Developer!" << std::endl;
}

void login() {
    std::string studentID, password;
    std::cout << "\n--- Student Login ---\n";
    std::cout << "Enter Student ID: ";
    std::cin >> studentID;
    std::cout << "Enter Password: ";
    std::cin >> password;

    if (studentID == "admin" && password == "password123") {
        std::cout << "Login successful! Welcome back.\n\n";
    } else {
        std::cout << "Invalid credentials. Please try again.\n\n";
    }
}

void viewProfile(const Student& student){
    std::cout << "\n--- Student Profile ---\n";
    std::cout << "Name: " << student.name << "\n";
    std::cout << "ID: " << student.studentID << "\n";
    std::cout << "Major: " << student.major << "\n\n";
}

void showDashboard() {
    std::cout << "\n==========================\n";
    std::cout << "--- Academic Dashboard ---\n";
    std::cout << "Current Enrollments:\n";
    std::cout << "1. Data Structures\n";
    std::cout << "2. Database Systems\n";
    std::cout << "3. Operating Systems\n";
    std::cout << "==========================\n\n";
}

void markAttendance(int& days) {
    char confirm;
    std::cout << "\nMark attendance for today? (y/n): ";
    std::cin >> confirm;
    if (confirm == 'y' || confirm == 'Y') {
        days++;
        std::cout << "Attendance marked! Total days: " << days << "\n\n";
    } else {
        std::cout << "Attendance not marked.\n\n";
    }
}

void gradingSystem() {
    std::cout << "Grading system active.\n";
}

int main() {
    printWelcomeMessage();
    greetUser();
    
    bool running = true;
    int choice;

    Student activeStudent = {"Rahul Pandey", "AI2026001", "AI Systems"};

    int daysAttended = 0;

    while (running) {
        std::cout << "=== Student Portal Menu ===\n";
        std::cout << "1. Login\n";
        std::cout << "2. View Profile\n";
        std::cout << "3. Dashboard (Courses)\n";
        std::cout << "4. Mark Attendance\n";
        std::cout << "5. Admin Panel (WIP)\n";
        std::cout << "6. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                login();
                break;
            case 2:
                viewProfile(activeStudent);
                break;
            case 3:
                showDashboard();
                break;
            case 4:
                markAttendance(daysAttended);
                break;
            case 5:
                std::cout << "Admin panel under construction. Coming soon!\n\n";
                break;
            case 6:
                std::cout << "Exiting portal. Goodbye!\n";
                running = false;
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n\n";
                break;
        }
    }
    
    return 0;
}