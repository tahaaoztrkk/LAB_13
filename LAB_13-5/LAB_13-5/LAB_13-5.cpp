#include <iostream>
using namespace std;

class Student {
private:
    int rollNumber;

public:
    void setRollNumber(int roll) {
        rollNumber = roll;
    }

    void displayRollNumber() const {
        cout << "Roll Number: " << rollNumber << endl;
    }
};

int main() {
    int numStudents;

    cout << "Enter number of students: ";
    cin >> numStudents;

    Student* students = new Student[numStudents];

    for (int i = 0; i < numStudents; i++) {
        students[i].setRollNumber(1000 + i); 
    }

    cout << "\nStudent Roll Numbers:" << endl;
    for (int i = 0; i < numStudents; i++) {
        students[i].displayRollNumber();
    }
    delete[] students;
    students = nullptr;

    return 0;
}