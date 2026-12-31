#include "student.h"

// Function to save records in file, returns 1 if saved
int save_student()
{
    int i;
    FILE *fp;

    fp=fopen("student.txt","w");

    if(fp==NULL)
    {
        printf("File Cannot Be Opened!\n");
        return 0;
    }

    for(i=0;i<count;i++)
    {
        fprintf(fp,"%d %s %.2f\n",
        s[i].roll,s[i].name,s[i].percentage);
    }

    fclose(fp);

    printf("Records saved successfully.\n");

    return 1;
}

// Function to load records from file
void load_student()
{
    FILE *fp;

    fp=fopen("student.txt","r");

    if(fp==NULL)
    {
        printf("No saved file found. New database will be created after saving.\n");
        return;
    }

    while(count<MAX &&
    fscanf(fp,"%d %49s %f",
    &s[count].roll,
    s[count].name,
    &s[count].percentage)==3)
    {
        if(s[count].roll>=roll)
            roll=s[count].roll+1;

        count++;
    }

    fclose(fp);

    printf("Student Records Loaded Successfully!\n");
}
