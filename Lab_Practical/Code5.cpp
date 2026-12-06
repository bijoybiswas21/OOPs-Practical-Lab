//Write a program to demonstrate the execution of constructors and destructors during object creation and destruction.
#include <iostream>
#include <string>
using namespace std;

class Demo {
    string name;

public:
    Demo(const string& objectName) : name(objectName) {
        cout << "Constructor called for " << name << endl;
    }

    ~Demo() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    cout << "Main Function Started\n";

    Demo d1("d1");
    Demo d2("d2");

    cout << "Main Function Ended\n";

    return 0;
}
