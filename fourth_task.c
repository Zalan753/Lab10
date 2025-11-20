/* Task description:
Write a recursive function to print the elements of an array a) forwards b) backwards. Both functions should receive the array and its size on the parameter list. 
Create in main an array of five, and another one of ten integers (initialized). Call both functions for both arrays.

*/


#include <stdio.h>
void forward(int *arr, int size){
  if (size == 0)
  return;
  printf("%d ", arr[0]);
  forward(arr + 1, size -1);
}
void backward(int *arr, int size){
  if (size == 0)
  return;
  backward(arr + 1, size-1);
  printf("%d ", arr[0]);
}
int main(){
int x[5] = {1,2,3,4,5};
int y[10] = {1,2,3,4,5,6,7,8,9,10};
forward(x, 5);
forward(y, 10);
backward(x, 5);
backward(y, 10);
return 0;
}
