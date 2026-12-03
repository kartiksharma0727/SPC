#include <stdio.h>
int main(){
    int n,sum=0,digits,og,power=1,count=0,temp;
    scanf("%d",&n);
    og = n;
    temp = n;
    //counting the digits
    if(n==0){
        count = 1;
    }
    while(temp>0){
        temp = temp/10;
        count++;
    }
    //putting power on each digit
    temp=n;
    while(temp>0){
        power = 1;
        digits = temp%10;
        temp = temp/10;
        for(int i=1;i<=count;i++){
            power = power*digits;
        }
        sum = sum+power;
    }
    if(sum==og){
        printf("Armstrong");
    }else{
        printf("Foff");
    }

}