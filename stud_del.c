#include "header.h"
void stud_del(SLL **ptr)
{
    SLL *temp, *prev;
    int roll, found = 0;
    char  choice;
    char name[50];
    printf("*****************\n");
    printf("R/r : Delete by Roll Number\n");
    printf("N/n : Delete by Name\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice); 
    if (choice == 'R' || choice == 'r')
    {
        printf("Enter roll number to delete: ");
        scanf("%d", &roll);
        temp = *ptr;
        prev = NULL;
        while (temp != NULL)
        {
            if (temp->roll == roll)
            {
                if (prev == NULL)
                    *ptr = temp->next;
                else
                    prev->next = temp->next;
                free(temp);
                printf("Record deleted successfully\n");
                found = 1;
                break;
            }
            prev = temp;
            temp = temp->next;
        }
        if (found == 0)
            printf("Roll number not found\n");
    }
    else if (choice == 'N' || choice == 'n')
    {
        printf("Enter name to delete: ");
        scanf("%s", name);
        temp = *ptr;
        printf("\nMatching student records:\n");
        while (temp != NULL)
        {
            if (strcmp(temp->name, name) == 0)
            {
                printf("Roll Number:%dName: %s\n",
                       temp->roll, temp->name);
                found = 1;
            }

            temp = temp->next;
        }
        if (found == 0)
        {
            printf("Name not found\n");
            return;
        }
        printf("\nEnter roll number of the student to delete: ");
        scanf("%d", &roll);
        temp = *ptr;
        prev = NULL;
        found = 0;

        while (temp != NULL)
        {
            if (temp->roll == roll &&
                strcmp(temp->name, name) == 0)
            {
                if (prev == NULL)
                    *ptr = temp->next;
                else
                    prev->next = temp->next;

                free(temp);

                printf("Record deleted successfully\n");
                found = 1;
                break;
            }
            prev = temp;
            temp = temp->next;
        }
        if (found == 0)
            printf("Invalid roll number for the given name\n");
    }
    else
    {
        printf("Invalid choice\n");
    }
    printf("*****************\n");
}
