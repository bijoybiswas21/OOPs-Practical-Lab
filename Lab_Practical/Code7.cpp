//Write a program to add two complex numbers using objects passed to and returned from functions.
#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    void input() {
        cout << "Enter Real Part: ";
        cin >> real;

        cout << "Enter Imaginary Part: ";
        cin >> imag;
    }

    Complex add(Complex c) {
        Complex temp;

        temp.real = real + c.real;
        temp.imag = imag + c.imag;

        return temp;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1, c2, c3;

    cout << "First Complex Number\n";
    c1.input();

    cout << "Second Complex Number\n";
    c2.input();

    c3 = c1.add(c2);

    cout << "Sum = ";
    c3.display();

    return 0;
}
