//Create a class Area with overloaded constructors to calculate the area of different geometrical shapes. Demonstrate default arguments.
#include <iostream>
#include <string>
using namespace std;

class Area {
    double result;
    string shape;

public:
    Area(float length, float breadth) {
        result = length * breadth;
        shape = "Rectangle";
    }

    Area(int side) {
        result = side * side;
        shape = "Square";
    }

    Area(double radius = 1.0) {
        result = 3.14159 * radius * radius;
        shape = "Circle";
    }

    void display() const {
        cout << shape << " area = " << result << endl;
    }
};

int main() {
    Area rectangle(10.0f, 5.0f);
    Area square(4);
    Area circle(7.0);
    Area defaultCircle;

    rectangle.display();
    square.display();
    circle.display();
    defaultCircle.display();

    return 0;
}
