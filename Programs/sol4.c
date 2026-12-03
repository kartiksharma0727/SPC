#include <stdio.h>

int main(){
    //c*9/5+32
    float temp;
    float fahren;
    printf("Enter the temperature in celsius: ");
    scanf("%f",&temp);
    printf("%f is the temperature you entered",temp);
    fahren = (temp*9/5)+32;
    printf("\n%f is the temp in fahrenheit",fahren);
}