#include "student.h"

// Function to read one full line (text size must be 200)
void read_line(char text[])
{
    int ch;

    if(fgets(text,200,stdin)==NULL)
    {
        printf("\nNo more input!\n");
        exit(0);
    }

    // If line was too long, remove the remaining letters
    if(strchr(text,'\n')==NULL)
    {
        while((ch=getchar())!='\n' && ch!=EOF);
    }

    text[strcspn(text,"\n")]='\0';
}

// Function to read a single letter menu choice
char read_choice()
{
    char text[200],ch,extra;

    read_line(text);

    // Only one letter is allowed
    if(sscanf(text," %c %c",&ch,&extra)==1)
        return toupper(ch);

    return '?';
}

// Function to read student name (one word, up to 49 letters)
void read_name(char name[])
{
    char text[200];

    while(1)
    {
        read_line(text);

        if(strlen(text)==0)
            printf("Name cannot be empty! Enter again: ");
        else if(strchr(text,' ')!=NULL || strchr(text,'\t')!=NULL)
            printf("Spaces are not allowed! Enter again: ");
        else if(strlen(text)>49)
            printf("Name is too long! Enter again: ");
        else
        {
            strcpy(name,text);
            return;
        }
    }
}

// Function to read percentage between 0 and 100
float read_percentage()
{
    char text[200],extra;
    float p;

    while(1)
    {
        read_line(text);

        if(sscanf(text,"%f %c",&p,&extra)==1 && p>=0 && p<=100)
            return p;

        printf("Invalid Percentage! Enter 0 to 100: ");
    }
}

// Function to read roll number
int read_roll()
{
    char text[200],extra;
    int r;

    while(1)
    {
        read_line(text);

        if(sscanf(text,"%d %c",&r,&extra)==1)
            return r;

        printf("Invalid Roll Number! Enter again: ");
    }
}

// Function to read Y or N
char read_yes_no()
{
    char ch;

    while(1)
    {
        ch=read_choice();

        if(ch=='Y' || ch=='N')
            return ch;

        printf("Please enter Y or N: ");
    }
}

// Function to pause the screen
void press_enter()
{
    char text[200];

    printf("\nPress Enter to continue...");
    read_line(text);
}
