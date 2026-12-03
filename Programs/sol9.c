#include <stdio.h>

int main(){
    char name[100];
    int price_og;
    float ptg;
    float newprice;

    printf("Enter the name of product: ");
    scanf("%s",name);

    printf("Enter the price of Product: ");
    scanf("%d",&price_og);

    printf("Enter the percentage of discount: ");
    scanf("%f",&ptg);

    newprice = price_og-(ptg/100)*price_og;
    printf("The new price after discount is %f",newprice);
}