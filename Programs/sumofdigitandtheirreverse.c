#include <stdio.h>
int main(){
    int a,b,sum,remainder;
    scanf("%d %d",&a,&b);
    sum = a+b;
    remainder = sum%3;
    printf("Sum of digits = sum\n");
    printf("Reversed Number = %d%d\n",b,a);
    printf("Remainder = %d",remainder);
}