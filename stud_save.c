#include"student.h"
void savefile(SLL *ptr)
{
if(ptr == 0)
{
printf("***************no records to store************\n");
return;
}
FILE *fp;
fp = fopen("student.dat","w");
while(ptr)
{
fprintf(fp,"%d  %s %f\n",ptr->roll,ptr->name,ptr->per);
ptr = ptr->next;
}
fclose(fp);
printf("records saved successfully\n");
}
