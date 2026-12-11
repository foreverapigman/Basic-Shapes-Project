#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>
#include <stdexcept>
using namespace std;

class BasicShape
{
private:
    double area;
    string name;

protected:
    void setArea(double a)
    {
        area = a;
    }

public:
    BasicShape(string n, double a = 0.0)
    {
        name = n;
        area = a;
    }

    double getArea() const
    {
        return area;
    }

    string getName() const
    {
        return name;
    }

    void setName(string n)
    {
        if (n.empty())
            throw invalid_argument("Name cannot be blank.");

        name = n;
    }

    virtual void calcArea() = 0;

    virtual ~BasicShape() {}
};

#endif