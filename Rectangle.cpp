#include <iostream>
#include <iomanip>
#include "Rectangle.h"
using namespace std;

// Default constructor sets L and W to 0
Rectangle::Rectangle() : length(0), width(0) {}

//If any value is negative or zero, it is replaced with 0
Rectangle::Rectangle(double l, double w)
{
  length = (l > 0) ? l : 0;
  width = (w > 0) ? w : 0;
}

double Rectangle::area()
{
  return length * width;
}

double Rectangle::perimeter()
{
  return 2 * (length + width);
}

// Overrides the display() method from the shape class
void Rectangle::display()
{
  cout << fixed << setprecision(1);
  cout << "Rectangle: Area = " << area() << ", Perimeter = " << perimeter() << endl;
}
