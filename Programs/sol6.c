#include <stdio.h>

int main(){
    char gender;
    printf("Enter the gender (M/F): ");
    gender = getchar();

    printf("Your gender is: ");
    putchar(gender);
    return 0;
}