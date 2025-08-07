#include "array_sum.h"

// adds nums from index left to right
int arraySumRecursive(int arr[], int left, int right)
{
  //for an invalid range ORRRRR if its empty
    if (left > right)
      return 0;
    //if there is only ONE number
    if (left == right)
      return arr[left];  
    //the midpoint of the array splits into two subarrays
    int mid = (left + right) / 2;          
    return arraySumRecursive(arr, left, mid) + arraySumRecursive(arr, mid + 1, right);
}
