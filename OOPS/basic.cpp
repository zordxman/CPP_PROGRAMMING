#include <iostream>
using namespace std;

class Student {
public:
    string name;
    float marks1, marks2;
    float monthlySalary;

    void getPercentage() {
        cout << "Percentage: " << ((marks1 + marks2) / 200) * 100 << "%" << endl;
    }

    void annualSalary() {
        cout << "Monthly Salary: " << monthlySalary << endl;
        cout << "Annual Salary : " << monthlySalary * 12 << endl;
    }
};
int main() {

    Student s[5];
    for (int i = 0; i < 5; i++) {
        cout << "\nEnter details of Student " << i + 1 << endl;

        cout << "Name: ";
        cin >> s[i].name;

        cout << "Marks 1: ";
        cin >> s[i].marks1;

        cout << "Marks 2: ";
        cin >> s[i].marks2;

        cout << "Monthly Salary: ";
        cin >> s[i].monthlySalary;
    }
    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Name: " << s[i].name << endl;
        cout << "Marks 1: " << s[i].marks1 << endl;
        cout << "Marks 2: " << s[i].marks2 << endl;

        s[i].getPercentage();
        s[i].annualSalary();
    }

    return 0;
}