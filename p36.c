#include<stdio.h>
int main()
{
int a[10][10],b[10][10],c[10][10],i,j,m,n,p,q;
printf("Enter the order of matrix a");
scanf("%d%d",&p,&q);





printf("Enter the elements for matrix a");
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("Enter the order of matrix b");
scanf("%d%d",&m,&n);


printf("Enter the number of matrix b");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}
}
printf("Addition");
for(i=0;i<p;i++)
{
for(j=0;j<m;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}
printf("The result is");
for(i=0;i<p;i++)
{
for(j=0;j<m;j++)
{
printf("%d\t",c[i][j]);
}
}
}

