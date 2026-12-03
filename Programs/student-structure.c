#include <stdio.h>
struct student{
    int rollno;
    char studentname[50];
};
int main(){
    struct student s1;
    printf("Enter your Rollno :");
    scanf("%d",&s1.rollno);
    while(getchar()!='\n');//why it is used?
    printf("Enter your name: ");
    //fgets(s1.studentname,sizeof(s1.studentname),stdin); why this didn't work?
    scanf("%s",&s1.studentname); //why not [^\n] and %49s is used here?
    printf("The Student's name is %s and its roll no is %d",s1.studentname,s1.rollno);
}