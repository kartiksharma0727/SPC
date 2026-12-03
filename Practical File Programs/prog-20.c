#include <stdio.h>
int total = 100;
 void demo(void)
{
auto int a = 0;	
static int s = 0;	
a++;
s++;
printf("auto = %d, static = %d\n", a, s);
}

int main()
{
extern int total;	
for (i = 1; i <= 3; i++)
demo();
printf("extern variable total = %d\n", total); return 0;
}
