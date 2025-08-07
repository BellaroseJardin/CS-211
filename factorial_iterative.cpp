
#include "factorial.h"

int factorialIterative(int n)
{
  int result = 1; //start at 1 otehrwise it will alwsa be 0
  for (int i = 1; i <=n; i++) //simply goe sthrough each till done
    result *= i;
  
  return result;
  
}
