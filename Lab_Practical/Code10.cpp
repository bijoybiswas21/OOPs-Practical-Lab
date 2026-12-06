//Write a C++ program demonstrating single, multilevel, multiple and hierarchical inheritance using suitable classes.
#include <iostream>
using namespace std;

// Single Inheritance
class Animal {
public:
    void eat() {
        cout << "Animal Eats Food\n";
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog Barks\n";
    }
};

// Multilevel Inheritance
class Puppy : public Dog {
public:
    void weep() {
        cout << "Puppy Weeps\n";
    }
};

// Multiple Inheritance
class Father {
public:
    void father() {
        cout << "Father Class\n";
    }
};

class Mother {
public:
    void mother() {
        cout << "Mother Class\n";
    }
};

class Child : public Father, public Mother {
public:
    void child() {
        cout << "Child Class\n";
    }
};

// Hierarchical Inheritance
class Shape {
public:
    void display() {
        cout << "Shape Class\n";
    }
};

class Circle : public Shape {
public:
    void circle() {
        cout << "Circle Class\n";
    }
};

class Rectangle : public Shape {
public:
    void rectangle() {
        cout << "Rectangle Class\n";
    }
};

int main() {
    cout << "Single Inheritance\n";
    Dog d;
    d.eat();
    d.bark();

    cout << "\nMultilevel Inheritance\n";
    Puppy p;
    p.eat();
    p.bark();
    p.weep();

    cout << "\nMultiple Inheritance\n";
    Child c;
    c.father();
    c.mother();
    c.child();

    cout << "\nHierarchical Inheritance\n";
    Circle cr;
    Rectangle r;
    cr.display();
    cr.circle();
    r.display();
    r.rectangle();

    return 0;
}
