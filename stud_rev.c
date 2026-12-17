#include"header.h"
extern void stud_rev(SLL *ptr)
{
if(ptr==0)
{
printf("No Record Found...\n");
return;
}
SLL *temp;
int i,j,c=stud_num(ptr);
for(i=0;i<c;i++)
{
temp=ptr;
for(j=0;j<c-1-i;j++)
temp=temp->next;
printf("%d %s %f\n",temp->roll,temp->name,temp->mark);
}


}
