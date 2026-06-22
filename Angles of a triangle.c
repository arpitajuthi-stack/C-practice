#include<stdio.h>
int main()

{
    int a,b,c;
    printf("Enter angles: \n");
    scanf("%d%d%d",&a,&b,&c);

    if((a+b+c)==180)
    {
        printf("Triangle is valid");
    }
    else
    {
        printf("Triangle is invalid");
    }
    return 0;
}

