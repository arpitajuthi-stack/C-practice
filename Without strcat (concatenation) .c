#include<stdio.H>
int main()
{
    char str1[20]=" My name is";  //10
    char str2[]=" Arpita"; //6      // total length = 17 (1-\0)

    int i=0,len=0,j=0;

    while(str1[i]!='\0')
    {
        i++;
        len++;  // length=10
    }
    while(str2[j]!='\0') // 0,1,2,3...
    {
        str1[len+j]=str2[j];  // length+j= 10+0,10+1,10+2,10+3,10+4,10+5,10+6... str2 er value sob str1 e add hbe
        j++;  // 0,1,2...
    }

    printf("str1=%s\n",str1);  // My name is Arpita

}
