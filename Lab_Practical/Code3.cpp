//Write a program demonstrating default, parameterized and copy constructors in a class Student.
#include <iostream>
using namespace std;

class Student {
    int roll;

public:
    // Default constructor
    Student() {
        roll = 0;
        cout << "Default Constructor\n";
    }

    // Parameterized constructor
    Student(int r) {
        roll = r;
        cout << "Parameterized Constructor\n";
    }

    // Copy constructor
    Student(const Student &s) {
        roll = s.roll;
        cout << "Copy Constructor\n";
    }

    void display() {
        cout << "Roll Number: " << roll << endl;
    }
};

int main() {
    Student s1;
    int roll;
    cout << "Enter roll number: ";
    cin >> roll;

    Student s2(roll);
    Student s3(s2);

    s1.display();
    s2.display();
    s3.display();

    return 0;
}
