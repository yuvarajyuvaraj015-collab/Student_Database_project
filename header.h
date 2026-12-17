#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct student
{
int roll;
char name[20];
float mark;
struct student *next;
}SLL;
extern void stud_add(SLL **ptr);
extern void stud_show(SLL *ptr);
extern int stud_num(SLL *ptr);
extern void stud_save(SLL *ptr);
extern void stud_rev(SLL *ptr);
extern void stud_del(SLL **ptr);
extern void stud_mod(SLL *ptr);
extern void stud_exit(SLL **ptr);
extern void stud_sort(SLL *ptr);
