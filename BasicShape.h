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

    bool validName(string n) const
    {
        return n.find_first_not_of(" \t\n\r") != string::npos;
    }

protected:
    void setArea(double a)
    {
        area = a;
    }

public:
    BasicShape(string n, double a = 0.0)
    {
        if (!validName(n))
            throw invalid_argument("Name cannot be blank");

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
        if (!validName(n))
            throw invalid_argument("Name cannot be blank");

        name = n;
    }

    virtual void calcArea() = 0;

    virtual ~BasicShape() {}
};

#endif