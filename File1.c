#include<stdio.h>
int main()
{
    FILE *fp;

    fp=fopen("Student.txt","w");

    if(fp==NULL)
    {
        printf("File doesn't exist");
    }
    else
    {
        printf("File is opened");   // Just to create file under Student name
    }
    fclose(fp);
}
