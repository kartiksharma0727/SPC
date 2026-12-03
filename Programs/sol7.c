#include <stdio.h>

int main(){
    char feedback[100];

    printf("Enter your Feedback: ");
    fgets(feedback,sizeof(feedback),stdin);

    printf("You have given this feedback: %s",feedback);
    return 0;
}