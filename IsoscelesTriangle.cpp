#include <iostream>

#include "IsoscelesTriangle.h"

IsoscelesTriangle::IsoscelesTriangle(double a, double b, double A, double B)
    : Triangle(a, b, a, A, B, A) {
}

std::string IsoscelesTriangle::get_type() const { return "Равнобедренный треугольник"; }