#include <stdio.h>
int main(){
    int age;
    char citizen;

    printf("Enter your age: ");
    scanf("%d",&age);

    printf("Enter 'y' if you are a citizen of INDIA: ");
    scanf(" %c",&citizen);

    if(age >= 18){
        if (citizen == 'y' || citizen == 'Y'){
            printf("Eligible to vote");
        }
        else {
            printf("Not eligible to vote");
        }
    }else{
        printf("Not eligible to vote");
    }
}
