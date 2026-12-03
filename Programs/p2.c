#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(int k=1;k<=2*i-1;k++){
            printf("*");
        }
        printf("\n");
    }
    for(int a=1;a<=4;a++){
        for(int c=1;c<=a;c++){
            printf(" ");
        }
        for(int b=1;b<=8-(2*a-1);b++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
    
}