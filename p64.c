#include<stdio.h>
void main()
{
char str[50][50];
int n,i;
printf("Enter the number of names\n");
for(i=0;i<n;i++)
printf("Enter %dnames\n",n);
for(i=0;i<n;i++)
{
scanf("%s",str[i]);
}
printf("Enter names are\n");
for(i=0;i<n;i++)
{
printf("%s\n",str[i]);
}
}
