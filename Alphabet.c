#include<stdio.h>
int main()

{
    char ar;
    printf("Enter character: \n");
    scanf("%c", &ar);

    if((ar>='a' && ar<='z') || (ar>='A' && ar<='Z'))
    {
        printf("An alphabet");
    }
    else
    {
        printf("Not an alphabet");
    }
    return 0;
}
