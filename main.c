#include "student.h"

// Global variables
struct Student s[MAX];
int count = 0;
int roll = 101;

// Function for exit menu, returns 1 if program should close
int exit_menu()
{
    char choice;

    while(1)
    {
        printf("\n*********************************************************\n");
        printf("*                   EXIT CONFIRMATION                   *\n");
        printf("*********************************************************\n");
        printf("* [S] Save Changes and Exit                             *\n");
        printf("* [E] Exit Without Saving                               *\n");
        printf("* [C] Cancel                                            *\n");
        printf("*********************************************************\n");

        printf("Enter your choice: ");
        choice=read_choice();

        if(choice=='S')
        {
            // If saving failed, do not close the program
            if(save_student()==0)
                return 0;

            printf("Thank you!\n");
            return 1;
        }
        else if(choice=='E')
        {
            printf("Exiting without saving...\n");
            return 1;
        }
        else if(choice=='C')
            return 0;
        else
            printf("Invalid Choice!\n");
    }
}

int main()
{
    char choice;

    load_student();

    while(1)
    {
        printf("\n*********************************************************\n");
        printf("*            STUDENT RECORD MANAGEMENT SYSTEM           *\n");
        printf("*********************************************************\n");
        printf("* [A] Add New Student Record                            *\n");
        printf("* [D] Delete Student Record                             *\n");
        printf("* [M] Modify Student Record                             *\n");
        printf("* [S] Show All Student Records                          *\n");
        printf("* [T] Sort Student Records                              *\n");
        printf("* [R] Reverse Student Records                           *\n");
        printf("* [V] Save Records                                      *\n");
        printf("* [E] Exit Program                                      *\n");
        printf("*********************************************************\n");

        printf("Enter your choice: ");
        choice=read_choice();

        switch(choice)
        {
            case 'A':
                add_student();
                press_enter();
                break;

            case 'D':
                delete_student();
                press_enter();
                break;

            case 'M':
                modify_student();
                press_enter();
                break;

            case 'S':
                display_student();
                press_enter();
                break;

            case 'T':
                sort_student();
                press_enter();
                break;

            case 'R':
                reverse_student();
                press_enter();
                break;

            case 'V':
                save_student();
                press_enter();
                break;

            case 'E':
                if(exit_menu()==1)
                    return 0;
                break;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
