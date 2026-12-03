#include <stdio.h>

int main(){
    char name[100];
    int age;
    float ptg;
    printf("Enter your Name: ");
    scanf("%s",&name);
    printf("Enter your age: ");
    scanf("%d",&age);
    printf("Enter your percentage: ");
    scanf("%f",&ptg);
    printf("Your name is %s \n Your age is %d \n Your Percentage is %f ",name,age,ptg);
    return 0;
}