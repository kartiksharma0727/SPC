#include <stdio.h>

int main(){
  float english;
  float maths;
  float computer;
  printf("Enter the marks of english, maths and computer respectively: ");
  scanf("%f",&english);
  scanf("%f",&maths);
  scanf("%f",&computer);
  float total = english + maths + computer;
  printf("The total is = %f ", total);
  float avg = total/3;
  printf("The avg is = %f", avg);
  return 0;
}