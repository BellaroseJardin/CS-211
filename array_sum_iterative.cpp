#include "array_sum.h"

int arraySumIterative(int arr[], int size)
{
  int total = 0; //sum
  for (int i = 0; i < size; i++)//goes through array
    {
      total += arr[i]; //adds each index to the total
    }
  return total;
}
