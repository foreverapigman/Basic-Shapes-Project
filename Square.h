#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"
#include <cmath>
#include <stdexcept>

class Square : public Rectangle
{
private:
    double side;

public:
    Square(double s, string n = "Square")
        : Rectangle(s, s, n), side(s)
    {
        if (!isfinite(s) || s <= 0)
            throw invalid_argument("Invalid square side");
    }

    double getSide() const
    {
        return side;
    }

    void setSide(double s)
    {
        if (!isfinite(s) || s <= 0)
            throw invalid_argument("Invalid square side");

        double newArea = s * s;

        if (!isfinite(newArea))
            throw invalid_argument("Area is too large");

        Rectangle::setLength(s);
        Rectangle::setWidth(s);

        side = s;
    }

    void setLength(double l) override
    {
        setSide(l);
    }

    void setWidth(double w) override
    {
        setSide(w);
    }
};

#endif
