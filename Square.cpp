#include <iostream>

#include "Square.h"

Square::Square(double side)
    : Rectangle(side, side) {}

std::string Square::get_type() const { return "Квадрат"; }