#include <iostream>
#include "fibonacci.h"
using namespace std;
//returns the fibonacci number
int fibonacciRecursive(int n)
{
  //if n == 0 return 0 if n ==1 retrun 1
  if (n <= 1)
    return n;
  //this will ocntinue untill n is <=1
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}
//calls fibonacciRecursive for each number 
void printFibonacciRecursive(int count)
{
  //prints each fibonacci
  cout << "Fibonacci Sequence (Recursive): ";
  for (int i = 0; i < count; i++)
    {
      cout << fibonacciRecursive(i) << " ";
    }
  cout << endl;
}
