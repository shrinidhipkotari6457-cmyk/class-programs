#include<stdio.h>
int perimeter(int x,int y);
void main()
{
int l,b,p;
printf("Enter the length and breadth\n");
scanf("%d%d",&l,&b);
p=perimeter(l,b);
printf("perimeter of rectangle=%d\n",p);
}
int perimeter(int x,int y)
{
int per;
per=2*(x+y);
return per;
}
