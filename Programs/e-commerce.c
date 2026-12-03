#include <Stdio.h>
int main(){
    char order_type;
    int priority,amount;
    scanf("%c %d %d",&order_type,&priority,&amount);
    switch(order_type){
        case 'R':
        if(priority==0){
            if(amount>=5000){
                printf("Free Standard Delivery");
            }else{
                printf("Standard Delivery Charge: 100");
            }
        }else if(priority==1){
            if(amount>=3000){
                printf("Priority Delivery: 50");
            }else{
                printf("Priority Delivery: 100");
            }
        }
        break;
        
        case 'E':
        if(priority==0){
            if(amount>=2000){
                printf("Express Delivery: 0");
            }else{
                printf("Express Delivery: 150");
            }
        }else if(priority==1){
            if(amount>=5000){
                printf("Express Priority Delivery: 0");
            }else{
                printf("Express Priority Delivery: 200");
            }
        }
        break;
        case 'B':
        if(priority==0){
            if(amount>=10000){
                printf("Bulk Discount: 15%%");
            }else{
                printf("Bulk Discount: 5%%");
            }
        }else if(priority==1){
            if(amount>=10000){
                printf("Bulk Priority Discount: 15%%");
            }else{
                printf("Bulk Priority Discount: 8%%");
            }
        }
        break;

        default:
        printf("Invalid Order Type");
    }
}