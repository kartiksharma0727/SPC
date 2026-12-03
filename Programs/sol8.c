#include <stdio.h>

int main(){
    int ac_number;
    int wd_amount;
    int total = 100;
    int remaining;
    printf("Enter the Account number: ");
    scanf("%d",&ac_number);

    printf("Enter the amount to withdraw: ");
    scanf("%d",&wd_amount);

    if (wd_amount > total)
    {
        printf("\nNot enough Money!");
        
    } else{
        printf("Rs %d withdrawn from account number - %d ",wd_amount,ac_number);
        remaining = total-wd_amount;
        printf("\nThe remaining balance is Rs %d only",remaining);

    }

    return 0;
}