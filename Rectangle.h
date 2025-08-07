#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "Shape.h"

//inherits from the Shape class and overrides
class Rectangle : public Shape
{
private:
    double length, width;
public:
  // Default constructor:
    // Initializes the rectangle with zero dimensions
    Rectangle();
  // initializes the rectangle with L and W
  //constructor with parmaeters
    Rectangle(double l, double w);
    double area();
    double perimeter();
    void display();
};

#endif
