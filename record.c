#include "student.h"

// Function to search by roll number, returns -1 if not found
int search_roll(int r)
{
    int i;

    for(i=0;i<count;i++)
    {
        if(s[i].roll==r)
            return i;
    }

    return -1;
}

// Function to search by name, returns -1 if not found
int search_name(char name[])
{
    int i;

    for(i=0;i<count;i++)
    {
        if(strcasecmp(s[i].name,name)==0)
            return i;
    }

    return -1;
}

// Function to add student
void add_student()
{
    char ch;

    do
    {
        if(count>=MAX)
        {
            printf("Student limit reached!\n");
            return;
        }

        s[count].roll=roll;

        printf("\nRoll Number: %d\n",roll);

        printf("Enter student name: ");
        read_name(s[count].name);

        printf("Enter percentage: ");
        s[count].percentage=read_percentage();

        count++;
        roll++;

        printf("Student added successfully!\n");

        printf("Do you want add more (y/n)? ");
        ch=read_yes_no();

    }while(ch=='Y');
}

// Function to modify student
void modify_student()
{
    int i;
    char name[50],choice;
    float p;

    // Find the student
    while(1)
    {
        printf("\n*********************************************************\n");
        printf("*                 MODIFY STUDENT RECORD                 *\n");
        printf("*********************************************************\n");
        printf("* [R] Search by Roll Number                             *\n");
        printf("* [N] Search by Student Name                            *\n");
        printf("* [B] Back to Main Menu                                 *\n");
        printf("*********************************************************\n");

        printf("Enter your choice: ");
        choice=read_choice();

        if(choice=='R')
        {
            printf("Enter roll number: ");
            i=search_roll(read_roll());
            break;
        }
        else if(choice=='N')
        {
            printf("Enter student name: ");
            read_name(name);
            i=search_name(name);
            break;
        }
        else if(choice=='B')
            return;
        else
            printf("Invalid Choice!\n");
    }

    if(i==-1)
    {
        printf("Student Not Found!\n");
        return;
    }

    print_heading();
    print_row(s[i]);

    // Choose what to change
    while(1)
    {
        printf("\n*********************************************************\n");
        printf("*             MODIFY STUDENT RECORD OPTIONS             *\n");
        printf("*********************************************************\n");
        printf("* [N] Modify Student Name                               *\n");
        printf("* [P] Modify Percentage                                 *\n");
        printf("* [B] Back                                              *\n");
        printf("*********************************************************\n");

        printf("Enter your choice: ");
        choice=read_choice();

        if(choice=='N')
        {
            printf("Enter new name: ");
            read_name(name);

            printf("Save Changes? (Y/N): ");

            if(read_yes_no()=='Y')
            {
                strcpy(s[i].name,name);
                printf("Name Modified Successfully!\n");
            }
            else
                printf("Changes Cancelled!\n");

            return;
        }
        else if(choice=='P')
        {
            printf("Enter new percentage: ");
            p=read_percentage();

            printf("Save Changes? (Y/N): ");

            if(read_yes_no()=='Y')
            {
                s[i].percentage=p;
                printf("Percentage Modified Successfully!\n");
            }
            else
                printf("Changes Cancelled!\n");

            return;
        }
        else if(choice=='B')
            return;
        else
            printf("Invalid Choice!\n");
    }
}

// Function to delete student
void delete_student()
{
    int i,j;
    char name[50],choice;

    while(1)
    {
        printf("\n*********************************************************\n");
        printf("*                 DELETE STUDENT RECORD                 *\n");
        printf("*********************************************************\n");
        printf("* [R] Delete by Roll Number                             *\n");
        printf("* [N] Delete by Student Name                            *\n");
        printf("* [B] Back to Main Menu                                 *\n");
        printf("*********************************************************\n");

        printf("Enter your choice: ");
        choice=read_choice();

        if(choice=='R')
        {
            printf("Enter roll number: ");
            i=search_roll(read_roll());
            break;
        }
        else if(choice=='N')
        {
            printf("Enter student name: ");
            read_name(name);
            i=search_name(name);
            break;
        }
        else if(choice=='B')
            return;
        else
            printf("Invalid Choice!\n");
    }

    if(i==-1)
    {
        printf("Student Not Found!\n");
        return;
    }

    print_heading();
    print_row(s[i]);

    printf("\nDelete this record? (Y/N): ");

    if(read_yes_no()=='Y')
    {
        // Move every later record one place back
        for(j=i;j<count-1;j++)
        {
            s[j]=s[j+1];
        }

        count--;

        printf("Record Deleted Successfully!\n");
    }
    else
    {
        printf("Deletion Cancelled!\n");
    }
}
