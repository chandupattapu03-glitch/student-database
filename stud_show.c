#include"student.h"
void print(SLL *ptr)
{
if(ptr == 0)
{
printf("no records found\n");
return;
}
printf("\n-------------------------------------------------\n");
printf("%-10s %-30s %-12s\n","Roll No.","Name","Percentage");
printf("\n-------------------------------------------------\n");
while(ptr)
{
printf("%-10d %-30s %-12.2f\n",ptr->roll,ptr->name,ptr->per);
ptr= ptr->next;
}
printf("---------------------------------------------------\n");
}
