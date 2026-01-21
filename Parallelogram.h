#ifndef PARALLELOGRAM_H
#define PARALLELOGRAM_H

#include "Quadrilateral.h"

class Parallelogram : public Quadrilateral
{
public:
    Parallelogram(double a, double b, double A, double B);

    std::string get_type() const override;
};

#endif