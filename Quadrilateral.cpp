#include <iostream>

#include "Quadrilateral.h"


Quadrilateral::Quadrilateral(double a, double b, double c, double d, double A, double B, double C, double D)
    : a(a), b(b), c(c), d(d), A(A), B(B), C(C), D(D) {
}

double Quadrilateral::get_a() const { return a; }
double Quadrilateral::get_b() const { return b; }
double Quadrilateral::get_c() const { return c; }
double Quadrilateral::get_d() const { return d; }
double Quadrilateral::get_A() const { return A; }
double Quadrilateral::get_B() const { return B; }
double Quadrilateral::get_C() const { return C; }
double Quadrilateral::get_D() const { return D; }

std::string Quadrilateral::get_type() const { return "Четырёхугольник"; }

void  Quadrilateral::print_info() const 
{
    std::cout << get_type() << ":" << std::endl;
    std::cout << "Стороны: a=" << get_a() << " b=" << get_b() << " c=" << get_c() << " d=" << get_d() << std::endl;
    std::cout << "Углы: A=" << get_A() << " B=" << get_B() << " C=" << get_C() << " D=" << get_D() << std::endl;
    std::cout << std::endl;
}