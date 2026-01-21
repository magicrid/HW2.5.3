#include <iostream>

#include "Rectangle.h"


Rectangle::Rectangle(double a, double b)
    : Parallelogram(a, b, 90.0, 90.0) {}

std::string Rectangle::get_type() const { return "Прямоугольник"; }