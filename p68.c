#include<stdio.h>
int main()
{
int x=10,y=20,s;
s=sum(x,y);
printf("sum=%d\n",s);
return 0;
}
int sum(int a,int b)
{
int sum;
sum=a+b;
return sum;
}
