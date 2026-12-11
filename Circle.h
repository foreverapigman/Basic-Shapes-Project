#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"
#include <cmath>
#include <stdexcept>

class Circle : public BasicShape
{
private:
    double xCenter;
    double yCenter;
    double radius;
    const double PI = 3.1415926535897;

    bool validCenter(double value) const
    {
        return isfinite(value);
    }

    bool validRadius(double r) const
    {
        return isfinite(r) && r > 0;
    }

public:
    Circle(double x, double y, double r, string n = "Circle")
        : BasicShape(n), xCenter(x), yCenter(y), radius(r)
    {
        if (!validCenter(x) || !validCenter(y) || !validRadius(r))
            throw invalid_argument("Invalid circle values");

        double newArea = PI * r * r;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large");
        calcArea();
    }

    double getXCenter() const
    {
        return xCenter;
    }

    double getYCenter() const
    {
        return yCenter;
    }

    double getRadius() const
    {
        return radius;
    }

    void setXCenter(double x)
    {
        if (!validCenter(x))
            throw invalid_argument("Invalid x coordinate");

        xCenter = x;
    }

    void setYCenter(double y)
    {
        if (!validCenter(y))
            throw invalid_argument("Invalid y coordinate");

        yCenter = y;
    }

    void setRadius(double r)
    {
        if (!validRadius(r))
            throw invalid_argument("Invalid radius");

        double newArea = PI * r * r;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large");

        radius = r;
        calcArea();
    }

    void calcArea() override
    {
        setArea(PI * radius * radius);
    }
};

#endif
