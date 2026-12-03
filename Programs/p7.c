#include <stdio.h>
int main(){
    int n,original,reverse=0,digits;
    scanf("%d",&n);
    original = n;
    while(n>0){
        digits = n%10;
        reverse = reverse*10+digits;
        n = n/10;
    }
    if(reverse==original){
        printf("Palindrome");
    }else{
        printf("not palindrome");
    }
}