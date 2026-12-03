#include <stdio.h>
int main(){
    int n,count=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0){
        count = count + (n&1);
        n = n>>1;
    }
    printf("The number of set bits is: %d",count);
    return 0;
}