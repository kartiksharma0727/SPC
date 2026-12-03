#include <stdio.h>
int main(){
    int age,income,riskScore,basePremium,final_premium;
    scanf("%d %d %d",&age,&income,&riskScore);
    if(age<25){
        basePremium = 12000;
    }else if(age <=34){
        basePremium = 15000;
    }else if(age<=44){
        basePremium = 18000;
    }else if(age<=54){
        basePremium = 22000;
    }else if(age<=64){
        basePremium = 27000;
    }else{
        basePremium = 35000;
    }
    if(riskScore<=20){
        final_premium = basePremium*90/100;
    }else if(riskScore<=50){
        final_premium = basePremium*95/100;
    }else if(riskScore<=80){
        final_premium = basePremium;
    }else{
        final_premium = basePremium*115/100;
    }
    if(income>=12000000){
        final_premium = final_premium - 2000;
    }
    printf("%d",final_premium);
}