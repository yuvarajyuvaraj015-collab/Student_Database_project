
#include "header.h"

void stud_sort(SLL *ptr)
{
    SLL *temp, *p;
    int choice;
    int r;
    float m;
    char n[50];
    printf("*********************\n");
    printf("N/n : Sort with name\n");
    printf("P/p : Sort with percentage\n");
    printf("Enter your choice: ");
    scanf(" %c", (char *)&choice);

    if (choice == 'N' || choice == 'n')
    {
        temp = ptr;

        while (temp != NULL)
        {
            p = temp->next;

            while (p != NULL)
            {
                if (strcmp(temp->name, p->name) > 0)
                {
                    r = temp->roll;
                    temp->roll = p->roll;
                    p->roll = r;

                    strcpy(n, temp->name);
                    strcpy(temp->name, p->name);
                    strcpy(p->name, n);

                    m = temp->mark;
                    temp->mark = p->mark;
                    p->mark = m;
                }
                p = p->next;
            }
            temp = temp->next;
        }
        printf("List sorted alphabetically by name\n");
    }
    else if (choice == 'P' || choice == 'p')
    {
        temp = ptr;

        while (temp != NULL)
        {
            p = temp->next;

            while (p != NULL)
            {
                if (temp->mark < p->mark)
                {
                    r = temp->roll;
                    temp->roll = p->roll;
                    p->roll = r;

                    strcpy(n, temp->name);
                    strcpy(temp->name, p->name);
                    strcpy(p->name, n);
                    m = temp->mark;
                    temp->mark = p->mark;
                    p->mark = m;
                }

                p = p->next;
            }

            temp = temp->next;
        }

        printf("List sorted by percentage in descending order\n");
    }

    else
    {
        printf("Invalid choice!\n");
    }

    printf("*********************\n");
}

