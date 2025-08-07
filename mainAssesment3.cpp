/************************
Bellarose Jardin
Assesment 3
working on recursive
*************************/
#include <iostream>
#include "array_sum.h"
#include "maze_solver.h"
#include "factorial.h"
#include "fibonacci.h"
using namespace std;

//for array sum
const int MAX_SIZE = 10;

int main()
{
  int choice;//users choice
  //for maze sees if visited
  bool visited[ROWS][COLS] = {false};
  char maze[ROWS][COLS] = {
    {'#', 'S', '#', '#', '#', '#', '#'},
    {'#', ' ', ' ', ' ', ' ', 'E', '#'},
    {'#', '#', '#', '#', '#', '#', '#'}
  };
  
  int n; //user input for number
  int arr[MAX_SIZE]; //initialize array for array sum
  int size; //size of array for array sum
  
  do {
    cout << "\nChoose an algorithm:\n";
    cout << "1. Factorial\n";
    cout << "2. Fibonacci\n";
    cout << "3. Array Sum\n";
    cout << "4. Maze Solver\n";
    cout << "5. Exit\n";
    cout << "Enter choice: ";
    cin >> choice;
    
    switch (choice) {
    case 1:
      cout << "Enter number for factorial: ";
      cin >> n;
      cout << "Iterative: " << factorialIterative(n) << endl;
      cout << "Recursive: " << factorialRecursive(n) << endl;
      break;
      
    case 2:
      cout << "Enter how many Fibonacci numbers to print: ";
      cin >> n;
      fibonacciIterative(n);
      printFibonacciRecursive(n);
      break;
      
    case 3:
      cout << "Enter size of array: ";
      cin >> size;
      if (size <= 0 || size > MAX_SIZE)
	{
	  cout << "Invalid size.\n";
	  break;
	}
      cout << "Enter array elements: ";
      for (int i = 0; i < size; i++)
	cin >> arr[i];
      
      cout << "Iterative sum: " << arraySumIterative(arr, size) << endl;
      cout << "Recursive sum: " << arraySumRecursive(arr, 0, size - 1) << endl;
      break;
      
    case 4:
      {
	//clear visted path
	resetMaze(maze, visited);
	displayMaze(maze);

	//this locates the S or starting positon
	int startX = -1, startY = -1;
	for (int i = 0; i < ROWS; i++)
	  {
	    for (int j = 0; j < COLS; j++)
	      {
		if (maze[i][j] == 'S')
		  {
		    startX = i;
		    startY = j;
		  }
	      }
	  }
	
	if (solveMaze(startX, startY, maze, visited))
	  cout << "\nPath found:\n";
	else
	  cout << "\nNo path found.\n";
	//show the solution
	displayMaze(maze);
	break;
            }
      
    case 5:
      cout << "Goodbye!\n";
      break;
      
    default:
      cout << " OH NO! Invalid option.\n";
    }
  } while (choice != 5);
  
  return 0;
}
