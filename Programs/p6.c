#include <stdio.h>
int main(){
    int n,sum=0,reverse,digits,count=0;
    scanf("%d",&n);
    if(n==0){
        count++;
    }
    for(int i =0;i<=n;i++){
        n=n/10;
        count++;
    }
    printf("number of digits = %d",count);
    for(int j=0;j<=n;j++){
        digits=n%10;
        sum = sum+digits;
        n=n/10;
    }
    printf("sum = %d",sum);
    for(int k=0;k<=n;k++){
        digits = n%10;
        n = n/10;
        reverse = digits*10^count+digits;
    }
    printf("reverse = %d",reverse);
}