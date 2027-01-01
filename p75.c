#include<stdio.h>
void main()
{
int a[10]={11,13,15,17};
int*ptr;
int i;
ptr=a;
for(i=0;i<4;i++)
{
printf("%d\t",a[i]);
printf("%ls\n",&a[i]);
printf("%ls\t"*ptr);
printf("%ls\n",ptr);
ptr++;
}
}
