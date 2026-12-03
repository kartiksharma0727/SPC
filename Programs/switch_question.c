//Write a C program to process an online shoppong order based on its 
//order type, priority, and orderAmount.
//The program takes three inputs: orderType, priority and orderAmount
#include <stdio.h>
int main(){
    char order_type;
    int priority,amount;
    scanf("%c %d %d",&order_type,&priority,&amount);
    switch(order_type+priority){
        case 'R' + 0 :{
            if(amount>=5000){
                printf("Free Standard Delivery");
            }else{
                printf("Standard Delivery Charge: 100");
            }
        }
        case 'R' +1:{
            if(amount>=3000){
                printf("Priority Delivery: 50");
            }else{
                printf("Priority Delivery: 100");
            }
        }
    }
}