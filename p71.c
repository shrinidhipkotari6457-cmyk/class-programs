#include<stdio.h>
int main()
{
FILE*file=fopen("myfile.txt","a");
if(file==NULL)
{
perror("Error opening file");
return 1;
}
fprintf(file,"Append line.\n");
fclose(file);
return 0;
}
