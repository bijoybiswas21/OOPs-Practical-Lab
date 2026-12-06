//Write a program demonstrating function overloading and inline functions to perform mathematical operations.
#include <iostream>
using namespace std;

class Calculator {
public:
    // Function overloading
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    // Inline function
    inline int square(int n) {
        return n * n;
    }

    inline int multiply(int a, int b) {
        return a * b;
    }
};

int main() {
    Calculator c;

    cout << "Integer Addition: "
         << c.add(10, 20) << endl;

    cout << "Float Addition: "
         << c.add(5.5f, 2.5f) << endl;

    cout << "Square: "
         << c.square(5) << endl;

    cout << "Multiplication: "
         << c.multiply(4, 5) << endl;

    return 0;
}
