//gross salary = hra + da + basic salary
#include <stdio.h>

int main(){
    int basesal;
    int hra;
    int da;
    int gs;
    printf("Enter the base salary: ");
    scanf("%d",&basesal);

    printf("Enter the hra: ");
    scanf("%d",&hra);

    printf("Enter the da: ");
    scanf("%d",&da);
    
    gs = basesal+hra+da;
    printf("The gross Salary is %d: ",gs);
    return 0;
}