#include"student.h"
void sort(SLL *ptr)
{
	if(ptr == 0)
	{
		printf("**********no records found***********\n");
		return;
	}
	char ch;
	printf("N/n : sort data name\nP/p : sort with percentage\n");
	scanf(" %c",&ch);
	int i,j,c= count(ptr);
	SLL *p1 = ptr,*p2,t;
	if(ch == 'N' || ch == 'n')
	{
		for(i=0;i<c-1;i++)
		{
			p2=p1->next;
			for(j=0;j<c-1-i;j++)
			{
				if(strcmp(p1->name,p2->name)>0)
				{
					t.roll = p1->roll;
					p1->roll = p2->roll;
					p2->roll = t.roll;
					strcpy(t.name,p1->name);
					strcpy(p1->name,p2->name);
					strcpy(p2->name,t.name);
					t.per = p1->per;
					p1->per = p2->per;
					p2->per = t.per;
				}
				p2=p2->next;
			}
			p1 = p1->next;
		}
	}
	else if(ch == 'P' || ch == 'p')
	{
		for(i=0;i<c-1;i++)
		{
			p2=p1->next;
			for(j=0;j<c-1-i;j++)
			{
				if(p1->per < p2->per)
				{
					t.roll = p1->roll;
					p1->roll = p2->roll;
					p2->roll = t.roll;
					strcpy(t.name,p1->name);
					strcpy(p1->name,p2->name);
					strcpy(p2->name,t.name);
					t.per = p1->per;
					p1->per = p2->per;
					p2->per = t.per;
				}
				p2=p2->next;
			}
			p1 = p1->next;
		}


	}
	else
	{
	printf("************wrong choice**************\n");
	return;
	}
}
