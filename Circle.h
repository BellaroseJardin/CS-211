#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"
//inherits from the Shape and overrides 
class Circle : public Shape
{
private:
  double radius;
public:
  // Default constructor
  Circle();
  //Takes a radius value and sets it
  //constructor with parameters
  Circle(double r);
  double area();
  double perimeter();
  void display();
};

#endif
