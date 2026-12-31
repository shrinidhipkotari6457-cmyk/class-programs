#include<stdio.h>
void main()
{
int var=20;
int*ip;
ip=&var;
printf("Address of var variable:%ls\n",&var);
printf("Address stored in ip variable:%ls\n",ip);
printf("value stored in*ip=%d",*ip);
}

