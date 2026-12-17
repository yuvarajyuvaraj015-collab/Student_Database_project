
#include "header.h"
extern void stud_add(SLL **ptr)
{
    SLL *new, *temp;
    int roll = 1, found = 1;
    new = malloc(sizeof(SLL));
    if (new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }
    while (found)
    {
        found = 0;
        temp = *ptr;

        while (temp != NULL)
        {
            if (temp->roll == roll)
            {
                found = 1;
                roll++;
                break;
            }

            temp = temp->next;
        }
    }
    new->roll = roll;
    printf("Enter student name and percentage:\n");
    scanf("%s %f", new->name, &new->mark);
    new->next = *ptr;
    *ptr = new;
    printf("Student added successfully!\n");
}

