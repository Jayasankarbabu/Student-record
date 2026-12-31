#include "student.h"

// Function to print table heading
void print_heading()
{
    printf("\n=================================================================\n");
    printf("| %s | %s | %s |\n","Roll No","Student Name","Percentage");
    printf("=================================================================\n");
}

// Function to print one student
void print_row(struct Student x)
{
    printf("| %d | %s | %.2f%% |\n",x.roll,x.name,x.percentage);
}

// Function to print total records
void print_total()
{
    printf("=================================================================\n");
    printf("Total Records : %d\n",count);
}

// Function to display student records
void display_student()
{
    int i;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    print_heading();

    for(i=0;i<count;i++)
    {
        print_row(s[i]);
    }

    print_total();
}

// Function to sort student records
void sort_student()
{
    int i,j;
    char choice;
    struct Student temp;
    struct Student a[MAX];

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    while(1)
    {
        printf("\n*********************************************************\n");
        printf("*                 SORT STUDENT RECORDS                  *\n");
        printf("*********************************************************\n");
        printf("* [N] Sort by Student Name                              *\n");
        printf("* [P] Sort by Percentage                                *\n");
        printf("* [B] Back to Main Menu                                 *\n");
        printf("*********************************************************\n");

        printf("Enter your choice: ");
        choice=read_choice();

        if(choice=='N' || choice=='P')
            break;
        else if(choice=='B')
            return;
        else
            printf("Invalid Choice!\n");
    }

    // Copy to temporary array so original order is not changed
    for(i=0;i<count;i++)
    {
        a[i]=s[i];
    }

    // Bubble sort
    for(i=0;i<count-1;i++)
    {
        for(j=0;j<count-1-i;j++)
        {
            if((choice=='N' && strcasecmp(a[j].name,a[j+1].name)>0) ||
            (choice=='P' && a[j].percentage<a[j+1].percentage))
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }

    print_heading();

    for(i=0;i<count;i++)
    {
        print_row(a[i]);
    }

    print_total();
}

// Function to display records in reverse order
void reverse_student()
{
    int i;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    print_heading();

    for(i=count-1;i>=0;i--)
    {
        print_row(s[i]);
    }

    print_total();
}
