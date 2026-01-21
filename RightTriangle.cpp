#include <iostream>

#include "RightTriangle.h"

RightTriangle::RightTriangle(double a, double b, double c, double A, double B)
    : Triangle(a, b, c, A, B, 90.0f) {}

std::string RightTriangle::get_type() const { return "Прямоугольный треугольник"; }