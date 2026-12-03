#include <stdio.h>
int power(int b,int e){
    if(e==0){
        return 1;
    }
    return b*power(b,e-1);
}
int main(){
    int base,exponent;
    scanf("%d %d",&base,&exponent);
    printf("%d",power(base,exponent));
    return 0;
}