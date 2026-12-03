#include <stdio.h>
int main(){
    int n,og,fact=1;
    scanf("%d",&n);
    og=n;
    if(n==0){
        fact = 1;
    }
    for(int i =1;i<=n;i++){
        fact = fact*i;
        
    }
    printf("%d",fact);
}