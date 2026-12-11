
#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "BasicShape.h"
#include <cmath>
#include <stdexcept>

class Rectangle : public BasicShape
{
private:
    double length;
    double width;

protected:
    bool validDimension(double value) const
    {
        return isfinite(value) && value > 0;
    }

public:
    Rectangle(double l, double w, string n = "Rectangle")
        : BasicShape(n), length(l), width(w)
    {
        if (!validDimension(l) || !validDimension(w))
            throw invalid_argument("Invalid rectangle dimensions");

        double newArea = l * w;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large");
        calcArea();
    }

    double getLength() const
    {
        return length;
    }

    double getWidth() const
    {
        return width;
    }

    virtual void setLength(double l)
    {
        if (!validDimension(l))
            throw invalid_argument("Invalid length");

        double newArea = l * width;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large");

        length = l;
        calcArea();
    }

    virtual void setWidth(double w)
    {
        if (!validDimension(w))
            throw invalid_argument("Invalid width");

        double newArea = length * w;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large");

        width = w;
        calcArea();
    }

    void calcArea() override
    {
        setArea(length * width);
    }
};

#endif
