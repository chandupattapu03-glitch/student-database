#include"student.h"
int del_roll(SLL **ptr,int r)
{
	SLL *temp,*prev;
	temp = *ptr;
	prev = NULL;
	if(*ptr == 0)
	{
		printf("no records found\n");
		return 0;
	}
	while(temp)
	{
		if(temp->roll == r)
		{
			if(temp== *ptr)
				*ptr = temp->next;
			else
				prev->next = temp->next;
			free(temp);
			return 1;
		}
		prev = temp;
		temp= temp->next;
	}

	printf("******************************************************************\n");
	printf("            record with roll no %d not present\n",r);
	printf("******************************************************************\n");
	return 0;
}

void delete(SLL **ptr)
{
	SLL *temp;
	temp = *ptr;
	char ch,name[50];
	int c=0,r;
	printf("R/r : to delete by roll\n");
	printf("N/n : to delete by name\n");
	printf("enter your choice:\n");
	scanf(" %c",&ch);
	if(ch == 'R' || ch == 'r')
	{
		printf("enter roll no:\n");
		scanf("%d",&r);
		if(del_roll(ptr,r)== 1)
			printf("deleted sucessfully\n");
		return;
	}
	else if(ch == 'N' || ch == 'n')
	{
		printf("enter name to delete:\n");
		scanf("%s",name);
		while(temp)
		{
			if(strcmp(temp->name,name)==0)
			{
				c++;
				r= temp->roll;
			}
			temp = temp->next;
		}
		if(c==0)
			printf("**************no record with %s available*****************\n",name);
		else if(c==1)
		{
			if(del_roll(ptr,r)==1)
				printf("deleted successfully\n");
			return;
		}
		else
		{
			temp = *ptr;
			printf("multiple records found\n");
			while(temp)
			{
				if(strcpy(temp->name,name) == 0)
				{
					printf("%-10d %-30s %.2f\n",temp->roll,temp->name,temp->per);

				}
				temp= temp->next;
			}
			printf("enter roll no of student that you want to del:\n");
			scanf("%d",&r);
			if(del_roll(ptr,r) == 1)
			{
				printf("deleted sucessfully\n");
			}
			else
				printf("deletion failed\n");
		}
	}
	else 
		printf("invalid option\n");
}
void del_all(SLL **ptr)
{
if(*ptr == 0)
{
printf("*************No records found***********\n");
return;
}
SLL *del= *ptr;
while(del)
{
*ptr = del->next;
free(del);
del = *ptr;
}
printf("**************all student data is deleted***********\n");
}
