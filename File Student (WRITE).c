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
    for(i=0;i<3;i++)
    {
        scanf("%d",&S[i].id);
        scanf("%s", S[i].name);
    }


    fp=fopen("pocha.txt","w");
    for(i=0;i<3;i++)
    {
        fprintf(fp,"%d\n",S[i].id);
        fprintf(fp,"%s\n",S[i].name);
    }
    fclose(fp);
}
