#include <stdio.h>

int main(){
    int a=3;
    int b=5;
    int and,xor,or;
    a = a^b;
    b = a^b;
    a = a^b;
    printf("New value of a = %d\n",a);
    printf("New value of b = %d",b);
    //xor=a^b;
    //and=a&b;
    //or=a|b;
    //printf("xor = %d\n",xor);
    //printf("and = %d\n",and);
    //printf("or = %d\n",or);
    //printf("%d\n",b<<1);
    //printf("%d",b>>1);
    return 0;
}
