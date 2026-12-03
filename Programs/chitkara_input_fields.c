#include <stdio.h>

int main() {
    char name[100];
    char father_name[100];
    char gender;
    int age;
    int rollno;
    char course[100];
    char branch[100];
    float ptg10;
    float ptg12;
    int mobile_no;
    char email[100];
    char address[200];

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter your Father's name: ");
    fgets(father_name, sizeof(father_name), stdin);

    printf("Enter your gender: ");
    gender = getchar();

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your Roll no: ");
    scanf("%d", &rollno);
    getchar();

    printf("Enter your course: ");
    fgets(course, sizeof(course), stdin);

    printf("Enter your branch: ");
    fgets(branch, sizeof(branch), stdin);

    printf("Enter your class 10th percentage: ");
    scanf("%f", &ptg10);

    printf("Enter class 12 percentage: ");
    scanf("%f", &ptg12);

    printf("Enter your mobile number: ");
    scanf("%d", &mobile_no);

    printf("Enter your mail: ");
    scanf("%s", email);
    getchar();

    printf("Enter your address: ");
    fgets(address, sizeof(address), stdin);

    printf("\n----- STUDENT DETAILS -----\n");

    printf("Name: %s", name);
    printf("Father's Name: %s", father_name);
    printf("Gender: %c\n", gender);
    printf("Age: %d\n", age);
    printf("Roll No: %d\n", rollno);
    printf("Course: %s", course);
    printf("Branch: %s", branch);
    printf("10th Percentage: %.2f\n", ptg10);
    printf("12th Percentage: %.2f\n", ptg12);
    printf("Mobile No: %d\n", mobile_no);
    printf("Email: %s\n", email);
    printf("Address: %s", address);

    return 0;
}
//https://www.youtube.com/watch?v=buZ8XecsV_g