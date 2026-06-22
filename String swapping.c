#include<stdio.h>
int main()
{
    char strA[10]="Arpita";
    char strB[10]="Bardhan";
    char temp[10];

    printf("Before swapping:\n");

    printf("strA= %s\n",strA);
    printf("strB= %s\n",strB);

// copy the string
    strcpy(temp,strA);     // temp=a
    strcpy(strA,strB);     // a=b
    strcpy(strB,temp);     // b=temp

    printf("\n");

    printf("After swapping:\n");

    printf("strA= %s\n",strA);
    printf("strB= %s\n",strB);
}
