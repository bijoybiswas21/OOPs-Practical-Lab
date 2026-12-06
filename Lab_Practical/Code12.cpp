//Write a program demonstrating public, private and protected inheritance, including visibility of inherited members. Also demonstrate function overriding.

#include <iostream>
using namespace std;

class Base {
public:
    int a = 10;

protected:
    int b = 20;

public:
    virtual void show() const {
        cout << "Base::show()" << endl;
    }

private:
    int c = 30;
};

// Public Inheritance
class PublicDerived : public Base {
public:
    void display() {
        cout << "Public Inheritance\n";
        cout << "Public member a: " << a << endl;
        cout << "Protected member b: " << b << endl;
    }

    void show() const override {
        cout << "PublicDerived::show() overrides Base::show()" << endl;
    }
};

// Protected Inheritance
class ProtectedDerived : protected Base {
public:
    void display() {
        cout << "\nProtected Inheritance\n";
        cout << "Inherited a and b are accessible inside the class: "
             << a << ", " << b << endl;
    }
};

// Private Inheritance
class PrivateDerived : private Base {
public:
    void display() {
        cout << "\nPrivate Inheritance\n";
        cout << "Inherited a and b are accessible inside the class: "
             << a << ", " << b << endl;
    }
};

int main() {
    PublicDerived p;
    cout << "Publicly inherited member accessed from main: " << p.a << endl;
    p.display();
    Base& baseReference = p;
    baseReference.show();

    ProtectedDerived pr;
    pr.display();

    PrivateDerived pv;
    pv.display();

    return 0;
}
