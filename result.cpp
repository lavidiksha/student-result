#include <iostream>
using namespace std;

int main() {
    string name;
    int marks;
    char grade;

    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter marks: ";
    cin >> marks;

    if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else grade = 'F';

    cout << "Student Name: " << name << endl;
    cout << "Grade: " << grade << endl;

    return 0;
}
