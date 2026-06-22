#include<stdio.h>
int main()
{
    //Reverse
    char str1[10]="madam";   // bardhan - Not palindrome string hbe
    char str2[10];

    int i=0,len=0,j;

    while(str1[i]!='\0')
    {
        i++;
        len++;
    }

    for(j=0,i=len-1;i>=0;i--,j++)
    {
        str2[j]=str1[i];
    }

    printf("str1=%s\n",str1);
    printf("str2=%s\n",str2);

    //Palindrome
    int d;

    d=strcmp(str1,str2);

    if(d==0)
    {
        printf("Palindrome string"); // reverse howar por o value same thakbe
    }
    else
    {
        printf("Not palindrome string");
    }
}
