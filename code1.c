#include<stdio.h>
#include<string.h>

char *removeBlanks(const char *str);

int main()
{
    char str[50];
    char *newString;

    printf("Enter string value: ");
    gets(str);

    printf("\nString before removing blanks: %s\n",str);

    newString = removeBlanks(str);

    printf("\nString after removing blanks: %s\n",newString);

    return 0;
}

char * removeBlanks(const char * str)
{
    int i,j;
    char * newString;

    newString = (char *)malloc(50);

    i=0;
    j=0;

    while(str[i]!='\0')
    {
        if(str[i] == ' ');
        {
            newString[j] = ' ';
            j++;

            while(str[i] == ' ')
            i++;
        }

        newString[j] = str[i];

        i++;
        j++;
    }

    newString[j] = '\0';

    return newString;

}


