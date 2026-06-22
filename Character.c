#include<stdio.h>
int main()

{
    char yo;
    printf("Enter character: \n");
    scanf("%c", &yo);

    if((yo>='a' && yo<='z') || (yo>='A' && yo<='Z'))
    {
        printf("Alphabet is %c", yo);
    }
    else if(yo>='0' && yo<='9')
    {
        printf("Digit is %c", yo);
    }
    else
    {
        printf("Special character is %c", yo);
    }
    return 0;
}
