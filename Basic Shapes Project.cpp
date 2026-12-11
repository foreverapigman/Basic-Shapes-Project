#include <iostream>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"
using namespace std;

int main()
{
    Square square(5);

    cout << square.getArea() << endl;

    square.setSide(10);

    cout << square.getArea() << endl;

    Rectangle* rect = &square;

    rect->setWidth(3);

    cout << square.getSide() << endl;
    cout << square.getLength() << endl;
    cout << square.getWidth() << endl;
    cout << square.getArea() << endl;

    return 0;
}
