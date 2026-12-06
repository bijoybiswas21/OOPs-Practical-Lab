//Create a class Counter with a static data member and static member function to count the number of objects created. Define member functions outside the class using the scope resolution operator.
#include <iostream>
using namespace std;

class Counter {
private:
    static int count;

public:
    Counter();
    static void display();
};

int Counter::count = 0;

Counter::Counter() {
    count++;
}

void Counter::display() {
    cout << "Total Objects: " << count << endl;
}

int main() {
    Counter c1, c2, c3, c4;

    Counter::display();

    return 0;
}
