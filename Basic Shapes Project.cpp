#include <iostream>
#include "Circle.h"
using namespace std;

int main()
{
    Circle circle(0, 0, 5);

    cout << "Name: " << circle.getName() << endl;
    cout << "X Center: " << circle.getXCenter() << endl;
    cout << "Y Center: " << circle.getYCenter() << endl;
    cout << "Radius: " << circle.getRadius() << endl;
    cout << "Area: " << circle.getArea() << endl;

    circle.setRadius(10);

    cout << "\nAfter changing radius to 10:" << endl;
    cout << "Radius: " << circle.getRadius() << endl;
    cout << "Area: " << circle.getArea() << endl;

    circle.setXCenter(5);
    circle.setYCenter(8);

    cout << "\nAfter changing center:" << endl;
    cout << "X Center: " << circle.getXCenter() << endl;
    cout << "Y Center: " << circle.getYCenter() << endl;
    cout << "Area: " << circle.getArea() << endl;

    try
    {
        circle.setRadius(-5);
    }
    catch (invalid_argument& e)
    {
        cout << "\nInvalid radius rejected: " << e.what() << endl;
    }

    cout << "Radius after rejection: " << circle.getRadius() << endl;
    cout << "Area after rejection: " << circle.getArea() << endl;

    return 0;
}
