#include <iostream>
#include "cgpa.h"

using namespace std;

int main() {
    
    cgpa student;

    int choice;
    do {
        cout << "\n=================================" << endl;
        cout << "         CGPA CALCULATOR         " << endl;
        cout << "=================================" << endl;
        cout << "1. Input Course-by-Course Grades" << endl;
        cout << "2. Calculate Cumulative GPA by Semesters" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        switch (choice) {
        case 1:
            student.input();
            break;
        case 2:
            student.calculate();
            break;
        case 3:
            cout << "Exiting program. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice! Please enter a number between 1 and 3." << endl;
        }
    } while (choice != 3);

    return 0;
}