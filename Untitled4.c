#include<stdio.h>
int main()
{
    char ju;
    printf("Enter the character:\n");
    scanf("%c",&ju);

    if(ju>='A' && ju<='Z')
    {
        printf("Uppercase alphabet:%c\n",ju);
    }
    else if(ju>='a' && ju<='z')
    {
        printf("Lowercase alphabet:%c\n",ju);
    }

    else
    {
        printf("Not an alphabet:%c\n",ju);
    }
    return 0;
}
