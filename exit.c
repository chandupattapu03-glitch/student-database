#include"student.h"
void ex(SLL *ptr)
{
char ch;
printf("S/s :Save and exit\n");
printf("E/e :Exit without saving\n");
scanf(" %c",&ch);
if(ch == 'e' || ch == 'E')
exit(0);
else if(ch == 's' || ch == 'S')
{
savefile(ptr);
exit(0);
}
}
