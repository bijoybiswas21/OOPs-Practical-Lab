//Write a program demonstrating pointers to objects, pointers to derived classes, virtual functions and runtime polymorphism using a base class and derived classes.
#include <iostream>
using namespace std;

class Base {
public:
    void display() {
        cout << "Base Class Display" << endl;
    }
};

class Derived : public Base {
public:
    void display() {
        cout << "Derived Class Display" << endl;
    }
};

int main() {
    Base b;
    Derived d;

    b.display();
    d.display();

    return 0;
}
