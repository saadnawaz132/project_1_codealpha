#include "cgpa.h"
#include <iostream>
#include <string>

using namespace std;


cgpa::cgpa() {
    totalcredit = 0;
    points = 0.0;
    credit = 0;
    subjects = 0;
    totalpoints = 0.0; 
    course = 0;
    semester = 0;
}


cgpa::cgpa(int tc, float p, int c, int s, int cr, float tp, int sem) {
    totalcredit = tc;
    points = p;
    credit = c;
    subjects = s;
    course = cr;
    totalpoints = tp; 
    semester = sem;
}

void cgpa::input()
{
    int n;
    cout << "How many courses? ";
    cin >> n;

    string* courses = new string[n];
    int* credits = new int[n];
    string* grades = new string[n];

    totalcredit = 0;
    totalpoints = 0.0;

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter course name: ";
        cin >> courses[i];
        cout << "Enter credit hours: ";
        cin >> credits[i];
        cout << "Enter your grade: ";
        cin >> grades[i];

        if (grades[i] == "A")
            points = 4.0;
        else if (grades[i] == "A-")
            points = 3.7;
        else if (grades[i] == "B+")
            points = 3.5;
        else if (grades[i] == "B")
            points = 3.0;
        else if (grades[i] == "B-")
            points = 2.7;
        else if (grades[i] == "C+")
            points = 2.5;
        else if (grades[i] == "C")
            points = 2.0;
        else if (grades[i] == "C-")
            points = 1.7;
        else if (grades[i] == "D+")
            points = 1.5;
        else if (grades[i] == "D")
            points = 1.0;
        else
            points = 0.0; // F grade

        totalcredit += credits[i];
        totalpoints += points * credits[i];
    }

    
    float cgpaValue = static_cast<float>(totalpoints) / totalcredit;
    cout << "\nCGPA = " << cgpaValue << endl;

    delete[] courses;
    delete[] credits;
    delete[] grades;
}

void cgpa::calculate()
{
    int choice;
    cout << "Do you want to calculate CGPA? (1 for yes, 0 for no): ";
    cin >> choice;

    if (choice == 0)
    {
        cout << "Thanks for calculating GPA" << endl;
        return;
    }
    else if (choice == 1)
    {
        int semesterCount;
        cout << "How many semesters have you studied? ";
        cin >> semesterCount;

        float* gpa = new float[semesterCount];
        float totalgpa = 0;

        cout << "Enter your GPAs:\n";
        for (int i = 0; i < semesterCount; i++)
        {
            cout << "Enter GPA " << i + 1 << ": ";
            cin >> gpa[i];
            totalgpa += gpa[i];
        }

        float finalgpa = totalgpa / semesterCount;
        cout << "Your CGPA = " << finalgpa << endl;

        delete[] gpa;
    }
    else
    {
        cout << "Invalid choice" << endl;
    }
}