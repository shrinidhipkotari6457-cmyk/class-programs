#include<stdio.h>
int main()
{
int arr[5];
int i;
printf("\nenter the array elements:\n");
for(i=0;i<5;i++)
{
scanf("%d",&arr[i]);
}
printf("\n the array elements are:");
for(i=0;i<5;i++)
{
printf("%d\t",arr[i]);
}
return 0;
}
