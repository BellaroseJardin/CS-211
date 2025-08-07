#ifndef TRIANGLE_H
#define TRIANGLE_H
#include "Shape.h"
// Triangle class inherits from Shape

class Triangle : public Shape
{
private:
 // Side lengths of the triangle
  double a, b, c;
  //  function from Triangle.cpp  to check if three sides form a valid triangle
  bool isValid(double, double, double);
public:
  //constructor allows the object to exist in a default or initialized state.
  Triangle();
  //create a triangle with 3 side lengths
  Triangle(double, double, double);
  double area(); // Override the area method to compute the triangle's area 
  double perimeter(); //same here
  void display(); //and here
};

#endif
