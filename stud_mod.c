#include"header.h"
void stud_mod(SLL *ptr)
{
    char ch, name[20];
    int roll, found = 0;
    float percentage;
    SLL *temp, *selected = NULL;

    if (ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by marks\n");
    printf("Enter choice: ");
    scanf(" %c", &ch);
    if (ch == 'r' || ch == 'R')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        for (temp = ptr; temp != NULL; temp = temp->next)
        {
            if (temp->roll == roll)
            {
                selected = temp;
                break;
            }
        }
    }
    else if (ch == 'n' || ch == 'N')
    {
        printf("Enter name: ");
        scanf("%s", name);

        for (temp = ptr; temp != NULL; temp = temp->next)
        {
            if (strcmp(temp->name, name) == 0)
            {
                printf("%d  %s  %.2f\n",
                       temp->roll, temp->name, temp->mark);
                found++;
                selected = temp;
            }
        }

        if (found > 1)
        {
            selected = NULL;
            printf("Enter roll number: ");
            scanf("%d", &roll);

            for (temp = ptr; temp != NULL; temp = temp->next)
            {
                if (temp->roll == roll &&
                    strcmp(temp->name, name) == 0)
                {
                    selected = temp;
                    break;
                }
            }
        }
    }
    else if (ch == 'p' || ch == 'P')
    {
        printf("Enter marks: ");
        scanf("%f", &percentage);

        for (temp = ptr; temp != NULL; temp = temp->next)
        {
            if (temp->mark == percentage)
            {
                printf("%d  %s  %.2f\n",
                       temp->roll, temp->name, temp->mark);
                found++;
                selected = temp;
            }
        }

        if (found > 1)
        {
            selected = NULL;
            printf("Enter roll number: ");
            scanf("%d", &roll);

            for (temp = ptr; temp != NULL; temp = temp->next)
            {
                if (temp->roll == roll &&
                    temp->mark == percentage)
                {
                    selected = temp;
                    break;
                }
            }
        }
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    if (selected == NULL)
    {
        printf("Requested record not found\n");
        return;
    }

    printf("Current record: %d %s %.2f\n",
           selected->roll, selected->name, selected->mark);

    printf("Enter updated name: ");
    scanf("%19s", selected->name);

    do
    {
        printf("Enter updated marks (0 to 100): ");
        scanf("%f", &percentage);

        if (percentage < 0 || percentage > 100)
            printf("Invalid marks\n");

    } while (percentage < 0 || percentage > 100);

    selected->mark = percentage;

    printf("Record modified successfully\n");
}

