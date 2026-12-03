#include <stdio.h>

int main(){
    char name[100];
    int rollno;
    int age;
    char course[100];

    printf("Enter your name: ");
    scanf(" %99[^\n]",name);

    printf("Enter your roll no: ");
    scanf("%d",&rollno);

    printf("Enter your age: ");
    scanf("%d",&age);

    printf("Enter your course: ");
    scanf(" %99[^\n]",course);

    printf("Your name is %s \n Your Roll no is %d \n Your age is %d \n Your course is %s ",name,rollno,age,course);
    return 0;
}