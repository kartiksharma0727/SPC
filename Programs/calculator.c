#include <stdio.h>
#include <math.h>
int main(){
    int a,b,op;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    printf("Enter number of the operation to perform: 1.+ , 2.- , 3.* , 4./: ");
    scanf("%d",&op);
    if(op==1){
        printf("Sum of %d and %d is: %d",a,b,a+b);
    }
    
    if(op==2){
        printf("Difference of %d and %d is: %d",a,b,a-b);
    }
    
    if(op==3){
        printf("Product of %d and %d is: %d",a,b,a*b);
    }
    
    if(op==4){
        printf("Division of %d and %d is: %d",a,b,a/b);
    }

}