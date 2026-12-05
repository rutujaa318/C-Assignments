
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    double marks1, marks2, marks3;
    double total;
    double percentage;

public:
    void acceptDetails() {
        cout << "Enter student name: ";
        cin >> name;

        cout << "Enter roll number: ";
        cin >> rollNo;

        cout << "Enter marks of subject 1: ";
        cin >> marks1;

        cout << "Enter marks of subject 2: ";
        cin >> marks2;

        cout << "Enter marks of subject 3: ";
        cin >> marks3;

        total = marks1 + marks2 + marks3;
        percentage = (total / 300) * 100;
    }

    void displayResult() {
        cout << "\nName: " << name;
        cout << "\nRoll number: " << rollNo;
        cout << "\nTotal marks: " << total;
        cout << "\nPercentage: " << percentage << "%\n";

        if (percentage >= 60.0)
            cout << "Result: First Class\n";
        else if (percentage >= 50.0)
            cout << "Result: Second Class\n";
        else if (percentage >= 35.0)
            cout << "Result: Pass\n";
        else
            cout << "Result: Fail\n";
    }
};

int main() {
    Student student;

    student.acceptDetails();
    student.displayResult();

    return 0;
}
