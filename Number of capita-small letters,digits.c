#include<stdio.h>
int main()
{
    char str[25];

    printf("Enter a string: ");
    gets(str);

    int i=0;
    int capital=0;
    int small=0;
    int digit=0;

    while(str[i]!='\0')
    {
        if(str[i]>=65 && str[i]<=90)
        {
            capital++;
        }
        else if(str[i]>=97 && str[i]<=122)
        {
            small++;
        }
        else if(str[i]>=48 && str[i]<=57)
        {
            digit++;
        }
        i++;
    }
    printf("Capita=%d\n",capital);
    printf("Small=%d\n",small);
    printf("Digit=%d\n",digit);
}
