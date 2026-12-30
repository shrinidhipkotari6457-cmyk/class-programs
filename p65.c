#include<stdio.h>
int sum(int a,int b);
void main()
{
int a,b,c;
printf("Enter the two number\n");
scanf("%d%d",&a,&b);
c=sum(a,b);
printf("sum=%d\n",c);
}
int sum(int a,b)
{
int c;
c=a+b;
return c;
}
