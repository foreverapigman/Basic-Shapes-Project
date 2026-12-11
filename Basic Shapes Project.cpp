#include <iostream>
#include <cmath>
#include <iomanip>

#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

using namespace std;

bool checkArea(double actual, double expected)
{
    return fabs(actual - expected) < 1e-9;
}

void testResult(string test, double actual, double expected)
{
    cout << test << ": "
        << (checkArea(actual, expected) ? "PASS" : "FAIL")
        << " | Expected: " << expected
        << " | Actual: " << actual << endl;
}

int main()
{
    cout << fixed << setprecision(2);

    Circle c1(0, 0, 5, "Circle 1");
    Circle c2(2, 3, 10, "Circle 2");

    Rectangle r1(5, 10, "Rectangle 1");
    Rectangle r2(4, 8, "Rectangle 2");

    Square s1(6, "Square 1");

    cout << "=== Construction Tests ===" << endl;

    testResult("Circle 1", c1.getArea(), 78.5398163397);
    testResult("Circle 2", c2.getArea(), 314.1592653589);
    testResult("Rectangle 1", r1.getArea(), 50);
    testResult("Rectangle 2", r2.getArea(), 32);
    testResult("Square 1", s1.getArea(), 36);

    cout << "\n=== Polymorphism Tests ===" << endl;

    BasicShape* shapes[] = { &c1, &c2, &r1, &r2, &s1 };

    for (int i = 0; i < 5; i++)
    {
        shapes[i]->calcArea();

        cout << shapes[i]->getName()
            << " | Area: " << shapes[i]->getArea() << endl;
    }

    cout << "\n=== Circle Setter Tests ===" << endl;

    c1.setRadius(10);
    testResult("Change radius", c1.getArea(), 314.1592653589);

    c1.setXCenter(5);
    c1.setYCenter(8);
    testResult("Change center", c1.getArea(), 314.1592653589);

    cout << "\n=== Rectangle Setter Tests ===" << endl;

    r1.setLength(8);
    testResult("Change length", r1.getArea(), 80);

    r1.setWidth(5);
    testResult("Change width", r1.getArea(), 40);

    cout << "\n=== Square Setter Tests ===" << endl;

    s1.setSide(10);
    testResult("Change side", s1.getArea(), 100);

    Rectangle& rectRef = s1;
    rectRef.setLength(4);

    testResult("Change through Rectangle reference", s1.getArea(), 16);

    Rectangle* rectPtr = &s1;
    rectPtr->setWidth(3);

    testResult("Change through Rectangle pointer", s1.getArea(), 9);

    cout << "Square side: " << s1.getSide() << endl;
    cout << "Square length: " << s1.getLength() << endl;
    cout << "Square width: " << s1.getWidth() << endl;

    cout << "\n=== Invalid Input Tests ===" << endl;

    try
    {
        c1.setRadius(-5);
    }
    catch (invalid_argument& e)
    {
        cout << "Invalid circle radius rejected: PASS" << endl;
    }

    testResult("Circle unchanged", c1.getArea(), 314.1592653589);

    try
    {
        r1.setWidth(0);
    }
    catch (invalid_argument& e)
    {
        cout << "Invalid rectangle width rejected: PASS" << endl;
    }

    testResult("Rectangle unchanged", r1.getArea(), 40);

    try
    {
        s1.setSide(-2);
    }
    catch (invalid_argument& e)
    {
        cout << "Invalid square side rejected: PASS" << endl;
    }

    testResult("Square unchanged", s1.getArea(), 9);

    try
    {
        c1.setName("");
    }
    catch (invalid_argument& e)
    {
        cout << "Blank name rejected: PASS" << endl;
    }

    return 0;
}
