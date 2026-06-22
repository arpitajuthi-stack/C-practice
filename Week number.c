/*
*Write a C program to input week number and print week day.
*/

#include<stdio.h>
int main()
{
    int week;
    printf("Enter week number:\n");
    scanf("%d",&week);

    if(week==7)
    {
        printf("Friday");
    }
    else if(week==6)
    {
        printf("Thrusday");
    }
    else if(week==5)
    {
        printf("Wednesday");
    }
    else if(week==4)
    {
        printf("Tuesday");
    }
    else if(week==3)
    {
        printf("Monday");
    }
    else if(week==2)
    {
        printf("Sunday");
    }
    else if(week==1)
    {
        printf("Saturday");
    }
    else
    {
        printf("Not a week number");
    }
    return 0;
}

