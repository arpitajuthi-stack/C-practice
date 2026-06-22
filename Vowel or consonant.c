#include<stdio.h>
int main()

{
    char it;

    printf("Enter character: ");
    scanf("%c", &it);

    if(it=='a' || it=='e' || it=='i' || it=='o' || it=='u' || it=='A' || it=='E' || it=='I' || it=='O' || it=='U')
    {
        printf("Vowel is: %c", it);
    }
    else if((it>='a' && it<='z') || (it>='A' && it<='Z'))
    {
        printf("Consonant is: %c", it);
    }
    else
    {
        printf("Not an alphabet: %c", it);
    }
    return 0;
}
