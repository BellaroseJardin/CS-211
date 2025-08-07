#include <iostream>
#include <iomanip>
#include <cmath>
#include "Circle.h"
using namespace std;

//Default constructor
//is required for array
Circle::Circle() : radius(0) {}

//Accepts a radius value. If it’s positive, sets it
Circle::Circle(double r)
{
  radius = (r > 0) ? r : 0;
}
//Overrides the  Shape class
double Circle::area()
{
  return M_PI * radius * radius;
}

double Circle::perimeter()
{
  return 2 * M_PI * radius;
}

void Circle::display()
{
  cout << fixed << setprecision(1);
  cout << "Circle: Area = " << area() << ", Perimeter = " << perimeter() << endl;
}
