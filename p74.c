#include<stdio.h>
int main()
{
int number=50;
int*p;
p=&number;
printf("address pf p variable is%ls\n",p);
p=p+3;
printf("After adding 3;address of p variable is%ls\n",p);
return 0;
}
