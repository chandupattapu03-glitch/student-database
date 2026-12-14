#include"student.h"
void addrecord(SLL **ptr)
{
	SLL *new,*temp;
	new = malloc(sizeof(SLL));
	if(new == 0)
	{
		printf("memory not allocated\n");
		return;
	}
	new->roll = generateroll(*ptr);
	printf("rollno assigned :%d\n",new->roll);
	printf("enter name :\n");
	scanf(" %[^\n]",new->name);
	printf("enter marks:\n");
	scanf("%f",&new->per);
	if(*ptr == NULL || new->roll <(*ptr)->roll)
	{
		new->next = *ptr;
		*ptr = new;
	}
	else
	{
		temp = *ptr;
		while(temp->next != NULL && temp->next->roll < new->roll)
			temp = temp->next;
		new->next = temp->next;
		temp->next=new;

	}

}

int generateroll(SLL *ptr)
{
	int roll =1;
	int found;
	SLL *temp;
	while(1)
	{
		found =0;
		temp = ptr;
		while(temp != NULL)
		{
			if(temp->roll == roll)
			{
				found =1;
				break;
			}
			temp = temp->next;
		}
		if(found ==0)
			return roll;
		else 
			roll++;
	}
}
