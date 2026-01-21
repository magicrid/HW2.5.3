#ifndef ISOSCELSETRIANGLE_H
#define ISOSCELSETRIANGLE_H

#include "Triangle.h"

class IsoscelesTriangle : public Triangle
{
public:
    IsoscelesTriangle(double a, double b, double A, double B);

    std::string get_type() const override;
};

#endif