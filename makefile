student: stud_main.o stud_sort.o stud_show.o stud_save.o stud_rev.o stud_mod.o stud_del.o stu_add.o exit.o
	cc stud_main.o stud_sort.o stud_show.o stud_save.o stud_rev.o stud_mod.o stud_del.o stu_add.o exit.o -o student
stud_main.o : stud_main.c
	cc -c stud_main.c
stud_sort.o : stud_sort.c
	cc -c stud_sort.c
stud_show.o : stud_show.c
	cc -c stud_show.c
stud_save.o : stud_save.c
	cc -c stud_save.c
stud_rev.o : stud_rev.c
	cc -c stud_rev.c
stud_mod.o : stud_mod.c
	cc -c stud_mod.c
stud_del.o : stud_del.c
	cc -c stud_del.c
stu_add.o : stu_add.c
	cc -c stu_add.c
exit.o : exit.c
	cc -c exit.c
clear:
	@echo"cleaning up..."
	@rm -vr *.o
 
