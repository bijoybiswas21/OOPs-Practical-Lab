//Write a program demonstrating hybrid inheritance and the use of a virtual base class to resolve the diamond problem.

#include <iostream>
using namespace std;

// Base Class
class Employee {
public:
    float basic;

    void getSalary() {
        cout << "Enter Basic Salary: ";
        cin >> basic;
    }
};

// Virtual Base Class
class DA : public Employee {
public:
    float da;

    void calculateDA() {
        da = basic * 50 / 100;
    }
};

class TA : public Employee {
public:
    float ta;

    void calculateTA() {
        ta = basic * 20 / 100;
    }
};

// Hybrid Inheritance
class GrossSalary : public DA, public TA {
public:
    float hra, gross;

    void getSalary() {
        cout << "Enter Basic Salary: ";
        cin >> DA::basic;
        TA::basic = DA::basic;
    }

    void calculate() {
        hra = DA::basic * 15 / 100;
        gross = DA::basic + DA::da + TA::ta + hra;
    }

    void display() {
        cout << "\nBasic Salary (DA branch): " << DA::basic;
        cout << "\nBasic Salary (TA branch): " << TA::basic;
        cout << "\nDA: " << DA::da;
        cout << "\nTA: " << TA::ta;
        cout << "\nHRA: " << hra;
        cout << "\nGross Salary: " << gross << endl;
    }
};

int main() {
    GrossSalary g;

    g.getSalary();
    g.calculateDA();
    g.calculateTA();
    g.calculate();
    g.display();

    return 0;
}
