#include <iostream>
#include <cmath>
#include <iomanip>
#include "Triangle.h"
using namespace std;

// Default constructor sets sides to 0 
Triangle::Triangle() : a(0), b(0), c(0) {}

//isValid function
//Checks whether the given three sides can form a valid triangle
//The sum of any two sides must be greater than the third otherwise its NOT A TRIANGLE
bool Triangle::isValid(double x, double y, double z)
{
  return (x + y > z) && (x + z > y) && (y + z > x);
}

//constructor with parameters
// If all sides are positive and valid
// the sides are stored in the triangle object.
// the ELSE  stores  an invalid triangle (all sides set to 0).
Triangle::Triangle(double x, double y, double z)
{
  if (x > 0 && y > 0 && z > 0 && isValid(x, y, z))
    {
    a = x;
    b = y;
    c = z;
    }
  else 
    a = b = c = 0;
}

// Computes and returns the perimeter of the triangle,
double Triangle::perimeter()
{
  return a + b + c;
}

double Triangle::area()
{
  double s = perimeter() / 2;
  return sqrt(s * (s - a) * (s - b) * (s - c));
}
//This overrides the generic Shape::display() method
void Triangle::display()
{
  cout << fixed << setprecision(1);
  cout << "Triangle: Area = " << area() << ", Perimeter = " << perimeter() << endl;
}
