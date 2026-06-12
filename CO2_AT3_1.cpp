#include <iostream>
using namespace std;

class Student {
private:
    int marks;

public:
    void setMarks(int m) {
        marks = m;
    }

    int getMarks() {
        return marks;
    }
};

class Department {
private:
    string deptName;
    int numStudents;
    Student students[100];

public:
    static int totalStudents;

    void input() {
        cout << "\nEnter Department Name: ";
        cin >> deptName;

        cout << "Enter Number of Students: ";
        cin >> numStudents;

        totalStudents += numStudents;

        if (numStudents == 0) {
            cout << "Department has no students.\n";
            return;
        }

        cout << "Enter Marks:\n";
        for (int i = 0; i < numStudents; i++) {
            int mark;
            cin >> mark;

            while (mark < 0 || mark > 100) {
                cout << "Invalid Marks. Re-enter: ";
                cin >> mark;
            }

            students[i].setMarks(mark);
        }
    }

    int getTopperMarks() {
        if (numStudents == 0)
            return -1;

        int maxMarks = students[0].getMarks();

        for (int i = 1; i < numStudents; i++) {
            if (students[i].getMarks() > maxMarks)
                maxMarks = students[i].getMarks();
        }

        return maxMarks;
    }

    float getPassPercentage() {
        if (numStudents == 0)
            return 0;

        int passCount = 0;

        for (int i = 0; i < numStudents; i++) {
            if (students[i].getMarks() >= 50)
                passCount++;
        }

        return (passCount * 100.0) / numStudents;
    }

    void display() {
        cout << "\nDepartment: " << deptName;
        cout << "\nTopper Marks: " << getTopperMarks();
        cout << "\nPass Percentage: " << getPassPercentage() << "%\n";
    }
};

int Department::totalStudents = 0;

int main() {
    int departments;

    cout << "Enter Number of Departments: ";
    cin >> departments;

    Department dept[20];

    for (int i = 0; i < departments; i++) {
        dept[i].input();
    }

    int universityTopper = -1;

    cout << "\n===== DEPARTMENT REPORT =====\n";

    for (int i = 0; i < departments; i++) {
        dept[i].display();

        if (dept[i].getTopperMarks() > universityTopper)
            universityTopper = dept[i].getTopperMarks();
    }

    cout << "\nOverall University Topper Marks: "
         << universityTopper;

    cout << "\nTotal Students in University: "
         << Department::totalStudents;

    return 0;
}