#include <stdio.h>
#include <stdbool.h>

/*
* Given an integer array, return a true or false if any value appears more
* than once in the array.
*/

bool contains_dup(const int* arr, const int len) {
  // Take current indexed integer and compare against every other one seen
  int aux_arr[len];
  
  for (int x = 0; x < len; x++) {
    aux_arr[x] = arr[x];
    for (int y = 0; y < x; y++) {
      if (arr[x] == aux_arr[y]) {
        return true;
      }
    }
  }
  return false;
}

int main() {
  int a[] = { 12, 77, 1, -3, 99, 1011, 2 };
  int b[] = { 12, 77, 2, -3, 99, 1011, 2 };
  int c[] = { 0 };
  printf("%d %d %d\n", contains_dup(a, 7)
                     , contains_dup(b, 7)
                     , contains_dup(c, 1));
  return 0;
}
