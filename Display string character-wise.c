#include<stdio.h>
int main()
{
    char s1[]="Arpita";

    int i=0;

    while(s1[i]!='\0')
    {
        printf("%c\n",s1[i]);
        i++;   // 0,1,2,3,4...1 will increase
    }
}
