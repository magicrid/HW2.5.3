#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

class Square : public Rectangle 
{
public:
    Square(double side);

    std::string get_type() const override;
};

#endif