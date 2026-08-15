#include <iostream>
#include <string>

void printWelcomeMessage() {
    std::cout << "Welcome to the Student Portal!" << std::endl;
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
}

int main() {
    printWelcomeMessage();
    greetUser();
    
    bool running = true;
    int choice;

    while (running) {
        std::cout << "=== Student Portal Menu ===\n";
        std::cout << "1. Login\n";
        std::cout << "2. View Profile\n";
        std::cout << "3. Dashboard (Courses)\n";
        std::cout << "4. Mark Attendance\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 5) {
            std::cout << "Exiting portal. Goodbye!\n";
            running = false;
        } else {
            std::cout << "Feature under construction in another branch!\n\n";
        }
    }
    
    return 0;
}