
#include <iostream>
#include <string>
using namespace std;

class Student {
    int roll;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> ws;
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s[5];

    cout << "Enter Details of 5 Students\n";

    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << endl;
        s[i].input();
    }

    cout << "\nStudent Records\n";

    for (int i = 0; i < 5; i++) {
        s[i].display();
    }

    return 0;
}
