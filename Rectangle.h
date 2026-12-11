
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

public:
    Rectangle(double l, double w, string n = "Rectangle")
        : BasicShape(n), length(l), width(w)
    {
        if (!isfinite(l) || !isfinite(w) || l <= 0 || w <= 0)
            throw invalid_argument("Invalid rectangle dimensions.");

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
        if (!isfinite(l) || l <= 0)
            throw invalid_argument("Invalid length.");

        double newArea = l * width;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large.");

        length = l;
        calcArea();
    }

    virtual void setWidth(double w)
    {
        if (!isfinite(w) || w <= 0)
            throw invalid_argument("Invalid width.");

        double newArea = length * w;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large.");

        width = w;
        calcArea();
    }

    void calcArea() override
    {
        setArea(length * width);
    }
};

#endif
