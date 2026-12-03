#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(k=1;k<=2*i-1;k++){
            printf("*");
        }
        printf("\n");
    }
    for(int a=1;a<=4;a++){
        for(int b=1;b<=a;b++){
            printf(" ");
        }
        for(int c=1;c<=8-(2*a-1);c++){
            printf("*");
        }
        printf("\n");
    }
}