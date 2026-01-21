#include <iostream>

#include "Rhombus.h"

Rhombus::Rhombus(double side, double A, double B)
    : Parallelogram(side, side, A, B) {}

std::string Rhombus::get_type() const { return "Ромб"; }