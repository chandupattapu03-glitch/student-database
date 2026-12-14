#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
typedef struct student
{
int roll;
char name[20];
float per;
struct student *next;
}SLL;
void delete(SLL **);
int del_roll(SLL**,int);
void print(SLL *);
void search(SLL *);
int count(SLL *);
void reverseprint(SLL *);
void modifyrec(SLL **);
void savefile(SLL *);
void readfile(SLL *);
void addrecord(SLL **);
int generateroll(SLL *);
void print(SLL *);
void savefile(SLL *);
void stud_m(SLL **);
void modify(SLL *);
void del_all(SLL **);
void reverse(SLL **);
void sort(SLL *);
void ex(SLL *);
