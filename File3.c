#include<stdio.h>
int main()
{
    FILE *fp;

    char name[20]="Arpita Bardhan Juthi";
    int length= strlen(name);
    int i;

    fp=fopen("Student.txt","w");

    if(fp==NULL)
    {
        printf("File doesn't exist\n");
    }
    else
    {
        printf("File is opened\n");
        for(i=0;i<length;i++)
        {
            fputc(name[i],fp);
        }
        printf("File is written successfully\n");
    }
    fclose(fp);
}
