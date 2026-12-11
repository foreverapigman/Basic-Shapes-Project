#include <iostream>
#include "Circle.h"
#include "Rectangle.h"
using namespace std;

int main()
{
    Rectangle rect(5, 10);

    cout << rect.getName() << endl;
    cout << rect.getArea() << endl;

    rect.setLength(8);

    cout << rect.getArea() << endl;

    return 0;
}
