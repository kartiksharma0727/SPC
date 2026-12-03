#include <stdio.h>
int main(){
    int a,b,op;
    printf("ENTER THE NUMBERS: ");
    scanf("%d %d",&a,&b);
    printf("Please select an operation to perform: \n1. Addition\n2. Subtraction\n3. Multiplication\n4.Division\n5.Modulus\n6.Bitwise AND\n7.Bitwise OR\n8.Bitwise XOR\n9.Left Shift\n10.Right Shift\n");
    scanf("%d",&op);
    switch(op){
        case 1:
        printf("%d",a+b);
        break;
        case 2:
        printf("%d",a-b);
        break;
        case 3:
        printf("%d",a*b);
        break;
        case 4:
        printf("%d",a/b);
        break;
        case 5:
        printf("%d",a%b);
        break;
        case 6:
        printf("%d",a&b);
        break;
        case 7:
        printf("%d",a|b);
        break;
        case 8:
        printf("%d",a^b);
        break;
        case 9:
        printf("%d",a<<b);
        break;
        case 10:
        printf("%d",a>>b);
        break;
    }
}