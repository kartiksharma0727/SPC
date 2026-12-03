#include <stdio.h>

int main(){

    int a=10;
    int b=20;
    if(a>5 && b>40){
        printf("Greater");
    }else{
        printf("Smaller");
    }

    //int a = 103;
    //int b = 10;
    //printf("a+b :%d\n",a+b);
    //printf("a-b :%d\n",a-b);
    //printf("a*b :%d\n",a*b);
    //printf("a/b :%d\n",a/b);
    //printf("a%%b :%d\n",a%b);


    //int c =5;
    //printf("%d\n",c++);
    //printf("%d\n",c--);
    //printf("%d\n",c++);
    //printf("%d",c);

    //           ^
    //           ^
    //           |  
    //           |

    //1. Post-Increment: printf("%d\n", c++);
    //Rule: Post-increment uses the current value first, and then increases it by 1.
    //Action: printf prints the current value of c (5). Right after printing, c becomes 6 in memory.Output: 5

    //2. Post-Decrement: printf("%d\n", c--);
    //Rule: Post-decrement uses the current value first, and then decreases it by 1.
    //Action: Since c is now 6, printf prints 6. Right after printing, c decreases back to 5 in memory.Output: 6

    //3. Pre-Increment: printf("%d", ++c);
    //Rule: Pre-increment increases the value by 1 first, and then passes it to the function.
    //Action: Since c is currently 5, it immediately gets increased to 6. 
    //Then, printf prints this brand-new value.Output: 6
}
