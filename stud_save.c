#include"header.h"
extern void stud_save(SLL * ptr)
{
printf("*******************\n");
if(ptr==0)
{
printf("No records Found\n");
printf("********************\n");
return;
}
FILE *fp=fopen("Student.txt","w");
while(ptr)
{
fprintf(fp,"%d %s %f\n",ptr->roll,ptr->name,ptr->mark);
ptr=ptr->next;
}
printf("Student Record Saved Successfully..\n");
fclose(fp);
}
