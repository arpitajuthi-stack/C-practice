#include<stdio.h>
int main()
{
    char str1[]="Arpita Juthi";
    char str2[]="Juthi";

    int d; // equal hole zero hbe so oita store korar jonno d variable

    d=strcmp(str1,str2);

    if(d==0)
    {
        printf("Equal");
    }
    else
    {
        printf("Not equal");
    }
}

/*
#include<stdio.h>
int main()
{
    char str1[]="Arpita Juthi";
    char str2[]="arpita Juthi";

    int d; // equal hole zero hbe so oita store korar jonno d variable

    d=strcmp(str1,str2);

    if(d==0)
    {
        printf("Equal");      // Output = Equal
    }
    else
    {
        printf("Not equal");
    }
}

/*
