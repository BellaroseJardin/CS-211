/***********************************
Bellarose Jardin
circle classes and fucntions
assesment 2
*************************************/
#include <iostream> 
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

int main ()
{
  // Arrays to store up to 10 shapes of each type
  //I'm assuming that the person's a pshyco and wants 10 circles
  Circle Circles[10];
  Rectangle Rectangles[10];
  Triangle Triangles[10];
  //indicates how many shapes have been added
  int circleCount = 0, rectCount = 0, triCount = 0;
  int choice; //menu choice
  double radius,length,width,side1,side2,side3; //input from user
  
  do {
    
    cout << "\n1. Add a Circle\n2. Add a Rectangle\n3. Add a Triangle\n4. Display all shapes\n5. Exit\n" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    
    switch (choice)
      {
      case 1:
	if (circleCount < 10)
	  {
	    cout << "Enter the radius of the circle: ";
	    cin >> radius;
	    //Create a Circle from  input and store in array
	    Circles[circleCount++] = Circle(radius);
	    //above line is a condesned version of below
	    //Circle temp(radius);
	    //Circles[circleCount] = temp;
	    //circleCount++;
	    cout << "Circle added! \n";
	  }
	else 
	  cout << "Circle array full.\n";
	break;
      case 2:
	if (rectCount < 10)
	  {
	    //varibale for length and width
	    double l, w;
	    cout << "Enter the length of the rectangle: ";
	    cin >> l;
	    cout << "Enter the width of the rectangle: ";
	    cin >> w;
	    if (l > 0 && w > 0)
	      {
		 // Create Rectangle and store in array
		Rectangles[rectCount++] = Rectangle(l, w);
		cout << "Rectangle added!\n";
	      }
	    else 
	      cout << "Invalid length or width.\n";
	  }   
	    else 
	      cout << "Rectangle array full.\n";
	 	break;
      case 3:
	if (triCount < 10)
	  {
	    double s1, s2, s3;
	    cout << "Enter the length of side 1: ";
	    cin >> s1;
	    cout << "Enter the length of side 2: ";
	    cin >> s2;
	    cout << "Enter the length of side 3: ";
	    cin >> s3;
	    // Create a Triangle and check if it's valid using area() > 0
	    Triangle temp(s1, s2, s3);
	    if (temp.area() > 0)
	      {
		Triangles[triCount++] = temp;
		cout << "Triangle added!\n";
	      }
	    else 
	      cout << "Invalid triangle sides.\n";
	  }
	    else 
	      cout << "Triangle array full.\n";
	  
	break;
      case 4:
	//display all cricles for how many circles there are in array aka circlecount
	for (int i = 0; i < circleCount; i++)
	  Circles[i].display();
	//same for each shape
	for (int i = 0; i < rectCount; i++)
	  Rectangles[i].display();
	for (int i = 0; i < triCount; i++)
	  Triangles[i].display();
	break;
      case 5:
	cout << "Exiting!\n";
	break;
	//id oteh rnumber besides menu option is entred
      default:
	cout << "Invalid choice.\n";
      }
  } while (choice != 5);
  
  return 0;
}
