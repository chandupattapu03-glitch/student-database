#include"student.h"
void reverse(SLL **ptr)
{
if(*ptr == 0)
{
printf("***********no records found**********\n");
return;
}
int i,c= count(*ptr);
if(c>1)
{
SLL **a= malloc(sizeof(SLL *)*c);
SLL *t= *ptr;
for(i=0;i<c;i++)
{
a[i] = t;
t = t->next;
}
for(i = c-1;i>0;i--)
a[i]->next = a[i-1];
a[0]->next =0;
*ptr = a[c-1];
}
}
int count(SLL *ptr)
{
int c=0;
while(ptr)
{
c++;
ptr= ptr->next;
}
return c;
}
