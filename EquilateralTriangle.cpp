#include <iostream>

#include "EquilateralTriangle.h"

EquilateralTriangle::EquilateralTriangle(double side)
    : Triangle(side, side, side, 60.0f, 60.0f, 60.0f) {
}

std::string EquilateralTriangle::get_type() const { return "Равносторонний треугольник"; }