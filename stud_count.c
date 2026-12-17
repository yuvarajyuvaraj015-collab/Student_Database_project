#include"header.h"
extern int stud_num(SLL *ptr)
{
int c=0;
while(ptr)
{
c++;
ptr=ptr->next;
}
return c;


}
