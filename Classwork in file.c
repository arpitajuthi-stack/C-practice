#include<stdio.h>
struct Student
{
    int id;
    char name[30];
};
int main()
{
    FILE *fp;
    struct Student S[3];
    int i;

    fp=fopen("Student.txt","w");
    if(fp==NULL)
    {
        printf("\nFile not found");
        exit(1);
    }

    for(i=0;i<3;i++)
    {
        scanf(fp,"%d",&S[i].id);
        printf(fp,"%d\n",S[i].id);
        scanf(fp,"%s",&S[i].name);
        printf(fp,"%d\n",S[i].name);
    }

    fclose(fp);
}
