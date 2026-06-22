#include<stdio.h>
int main()
{
    char s1[]="Arpita"; // s1=6

    int i=0,len=0;

    while(s1[i]!='\0')
    {
        i++;  // 0,1,2...
        len++; //0,1,2...
    }
    printf("s1=%d\n",len);  // length=6 (0-1-2-3-4-5)
}
