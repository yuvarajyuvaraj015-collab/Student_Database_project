
#include "header.h"

int main()
{
    SLL *headptr = NULL;
    char op;

    while (1)
    {
        printf("\n========== STUDENT RECORD MANAGEMENT ==========\n");

        printf("a/A : Add a new student record\n");
        printf("d/D : Delete by roll number or name\n");
        printf("s/S : Display complete student list\n");
        printf("m/M : Modify a student record\n");
        printf("v/V : Save records to student.dat\n");
        printf("e/E : Save and Exit / Exit without saving\n");
        printf("t/T : Sort by name or percentage\n");
        printf("l/L : Delete all records\n");
        printf("r/R : Reverse the linked list\n");

        printf("\nEnter your choice: ");
        scanf(" %c", &op);

        switch (op)
        {
            case 'a':
            case 'A':
                stud_add(&headptr);
                break;

            case 'd':
            case 'D':
                stud_del(&headptr);
                break;

            case 's':
            case 'S':
                stud_show(headptr);
                break;

            case 'm':
            case 'M':
                stud_mod(headptr);
                break;

            case 'v':
            case 'V':
                stud_save(headptr);
                break;

            case 'e':
            case 'E':
                stud_exit(&headptr);
                break;

            case 't':
            case 'T':
                stud_sort(headptr);
                break;

            case 'l':
            case 'L':
                stud_del(&headptr);
                break;

            case 'r':
            case 'R':
                stud_rev(headptr);
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

