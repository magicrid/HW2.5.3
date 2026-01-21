#ifndef RHOMBUS_H
#define RHOMBUS_H

#include "Parallelogram.h"

class Rhombus : public Parallelogram // Ромб (все стороны равны, A = C, B = D)
{
public:
    Rhombus(double side, double A, double B);

    std::string get_type() const override;
};

#endif