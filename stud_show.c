#include"header.h"
extern void stud_show(SLL *ptr)
{
printf("...........................\n");
if(ptr==0)
{
printf("No Reocords Found..!\n");
return;
}
while(ptr)
{
printf("%d %s %f\n",ptr->roll,ptr->name,ptr->mark);
ptr=ptr->next;
}
printf("..........end.............\n");

}
