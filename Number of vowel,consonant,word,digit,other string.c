#include<stdio.h>
int main()
{
    char str[50];
    char ch;

    printf("Enter a string: \n");
    gets(str);

    int i=0;
    int vowel=0;
    int consonant=0;
    int word=0;
    int digit=0;
    int other=0;

    while((ch=str[i])!='\0')
    {
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
        {
            vowel++;
        }
        else if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z'))
        {
            consonant++;
        }

        else if(ch>='0' && ch<='9')
        {
            digit++;
        }
        else if(ch==' ')
        {
            word++;
        }
        else
        {
            other++;
        }
        i++;
    }
    word++;

    printf("Vowel=%d\n",vowel);
    printf("Consonant=%d\n",consonant);
    printf("Word=%d\n",word);
    printf("Digit=%d\n",digit);
    printf("Other=%d\n",other);

}

