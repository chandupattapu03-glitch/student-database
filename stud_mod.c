#include"student.h"
void stud_m(SLL **ptr)
{
	if(*ptr == 0)
	{
		printf("no records found\n");
		return;
	}
	SLL *temp;
	temp = *ptr;
	char ch;
	int r;
	int c=0;
	printf("R/r : Search by roll number\n");
	printf("N/n : search by name\n");
	printf("P/p : search by per\n");
	printf("enter your choice\n");
	scanf(" %c",&ch);
	if(ch == 'R' || ch == 'r')
	{
		printf("enter roll no:\n");
		scanf("%d",&r);
		while(temp)
		{
			if(temp->roll == r)
			{
				modify(temp);
				break;
			}
			temp = temp->next;
		}
		if(temp == NULL)
			printf("no record found on roll no %d\n",r);
	}
	else if(ch == 'N'|| ch == 'n')
	{
		char name[30];
		printf("enter name to modify\n");
		scanf("%s",name);
		while(temp)
		{
			if(strcmp(temp->name,name)==0)
				c++;
			temp = temp->next;
		}
		temp =*ptr;

		if(c==1)
		{
			while(temp)
			{
				if(strcmp(temp->name,name)==0)
					modify(temp);
				temp = temp->next;
			}
		}
		if(c>1)
		{
			while(temp)
			{
				if(strcmp(temp->name,name)==0)
					printf("%d %s %f\n",temp->roll,temp->name,temp->per);
				temp = temp->next;
			}
			temp = *ptr;
			printf("enter roll no to modify\n");
			scanf("%d",&r);
			while(temp)
			{
				if(temp->roll == r)
					modify(temp);
				temp = temp->next;
			}
		}
		if(c==0)
		{
			printf("no record found on %s\n",name);
			return;
		}
	}
	else if(ch == 'P' || ch == 'p')
	{
		float f;
		SLL *p;
		printf("enter percentage:\n");
		scanf("%f",&f);
		while(temp)
		{
			if(temp->per == f)
			{
				c++;
				p = temp;
			}
			temp = temp->next;
		}
		if(c==1)
		{
			modify(p);

		}
		if(c>1)
		{
			temp = *ptr;
			while(temp)
			{
				if(temp->per == f)
					printf("%d %s %f\n",temp->roll,temp->name,temp->per);
				temp = temp->next;

			}
			printf("enter roll of the student that you want to change:\n");
			scanf("%d",&r);
			temp = *ptr;
			while(temp)
			{
				if(temp->roll == r)
				{
					modify(temp);
					break;
				}
				temp = temp->next;
			}

		}
	if(c==0)
	{
		printf("no record with %f\n",f);
		return;
	}
	}

	else
		printf("wrong choice\n");
}
void modify(SLL *ptr)
{
	printf("enter name and per to modify\n");
	scanf("%s%f",ptr->name,&ptr->per);
	printf("*****************modified successfully*************************\n");


}
