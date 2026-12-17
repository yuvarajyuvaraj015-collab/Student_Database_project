
#include "header.h"

void stud_exit(SLL **ptr)
{
    char ch;

    printf("*****************\n");
    printf("S/s : Save and Exit\n");
    printf("E/e : Exit Without Saving\n");
    printf("Enter your choice: ");
    scanf(" %c", &ch);

    if (ch == 'S' || ch == 's')
    {
        stud_save(*ptr);

        printf("Records saved successfully\n");
    }
    else if (ch == 'E' || ch == 'e')
    {
        printf("Exiting without saving\n");
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }
    SLL *temp;

    while (*ptr != NULL)
    {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }

    printf("All allocated memory released\n");
    printf("Program terminated\n");
    printf("*****************\n");

    exit(0);
}

