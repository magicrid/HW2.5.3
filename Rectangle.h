#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Parallelogram.h"

class Rectangle : public Parallelogram // Прямоугольник (a = c, b = d, все углы = 90)
{
public:
    Rectangle(double a, double b);

    std::string get_type() const override;
};

#endif