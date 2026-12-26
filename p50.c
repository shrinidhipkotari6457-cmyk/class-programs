#include<stdio.h>
void main()
{
float a,b,area,r,l,b;
int choice;
printf("\nMENU\n");
printf("1.square\t 2.circle\t 3.rectangle\t 4.triangle\n");
printf("Enter your choice as 1 OR 2 OR 3 OR 4\n");
scanf("%d",&choice);
switch(choice)
{
case 1:printf("\nSQUARE\n");
printf("Enter the side\n");
scanf("%d",&a);
area=a*a;
break;
case 2:printf("\nCIRCLE\n");
printf("Enter the radius\n");
sacnf("%d",&r);
area=3.142*r*r;
break;
case 3:printf("\nRECTANGLE\n");
printf("Enter the length and breadth\n");
scanf("%d%d",&l,&b);
area=l*b;
break;
case 4:printf("\nTRIANGLE\n");
printf("Enter the base and hegight\n");
scanf("%d%d",&a,&b);
area=0.5*a*b;
break;
default:printf("you have entered a wrong choice\n");
}
printf("Area=%f\n",area);
}
