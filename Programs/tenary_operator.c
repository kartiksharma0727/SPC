#include <stdio.h>
int main(){
    int vote_age = 155764;
    char eligibility = 'E';
    char ineligibility = 'N';
    int result = (vote_age >= 18)?eligibility:ineligibility;
    printf("%c",result);
}