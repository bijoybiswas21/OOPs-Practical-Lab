//Write a program to perform string operations and display formatted output using C++ manipulators.
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string s1 = "Hello";
    string s2 = "World";

    
    string s3 = s1 + " " + s2;

    cout << "String 1: " << s1 << endl;
    cout << "String 2: " << s2 << endl;
    cout << "Concatenation: " << s3 << endl;

    cout << "Length: " << s3.length() << endl;

    cout << "First Character: "
         << s3[0] << endl;

    
    cout << "\nFormatted Output\n";

    cout << setw(15) << left << "Name"
         << setw(10) << right << "Marks" << endl;

    cout << setw(15) << left << "Bijoy"
         << setw(10) << right << fixed
         << setprecision(2) << 85.567 << endl;

    return 0;
}
