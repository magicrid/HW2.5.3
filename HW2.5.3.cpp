#include <iostream>
#include "Figure.h"
#include "Triangle.h"
#include "RightTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"
#include "Quadrilateral.h"
#include "Parallelogram.h"
#include "Rectangle.h"
#include "Square.h"
#include "Rhombus.h"

void print_figure(Figure* base)
{
    base->print_info();
}

int main()
{
    setlocale(LC_ALL, "RU");

    Triangle triangle(10, 20, 30, 50, 60, 70);
    RightTriangle right_triangle(10, 20, 30, 50, 60);
    IsoscelesTriangle isosceles_triangle(10, 20, 50, 60);
    EquilateralTriangle equilateral_triangle(30);
    Quadrilateral quadrilateral(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle rectangle(10, 20);
    Square square(20);
    Parallelogram parallelogram(20, 30, 30, 40);
    Rhombus rhombus(30, 30, 40);

    print_figure(&triangle);
    print_figure(&right_triangle);
    print_figure(&isosceles_triangle);
    print_figure(&equilateral_triangle);

    print_figure(&quadrilateral);
    print_figure(&rectangle);
    print_figure(&square);
    print_figure(&parallelogram);
    print_figure(&rhombus);

    return EXIT_SUCCESS;
}