#include"student.h"
int main()
{
	SLL *headptr=0;
	char ch;
	while(1)
	{
		printf("\n************STUDENT RECORD MENU***************\n");
		printf("a/A : Add new record\nd/D : Delete a record\ns/S : Show the list\nm/M : Modify a record\nv/V : Save records\ne/E : Exit\nt/T : Sort the list\nl/L : Delete all the records\nr/R : Reverse the list\n");
		printf("\n**********************************************\n");
		printf("enter your choice:\n");
		scanf(" %c",&ch);
		if(ch == 'a' || ch== 'A')
			addrecord(&headptr);
		else if(ch == 'd' || ch == 'D')
			delete(&headptr);

		else if(ch == 's' || ch == 'S')
			print(headptr);
		else if(ch == 'm' || ch == 'M')
			stud_m(&headptr);
		else if(ch == 'v' || ch == 'V')
			savefile(headptr);
		else if(ch == 't' || ch == 'T')
			sort(headptr);
		else if(ch == 'l' || ch == 'L')
			del_all(&headptr);
		else if(ch == 'r' || ch == 'R')
			reverse(&headptr);
		else if(ch == 'e' || ch == 'E')
			ex(headptr);
		else 
			printf("invalid choice\n");
	}
	return 0;
}

