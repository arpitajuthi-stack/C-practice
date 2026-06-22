#include <stdio.h>
int main()
{
    char grade;
    printf("Enter your grade: ");
    scanf("%c",&grade);

    if (grade == 'A')
    {
        printf("You got 100%%");
    }
    else if (grade == 'B')
    {
        printf("You got 90%%");
    }
    else if (grade == 'C')
    {
        printf("You got 80%%");
    }
    else if (grade == 'D')
    {
        printf("You got 70%%");
    }
    else if (grade == 'F')
    {
        printf("You got 60%%");
    }
    else
    {
        printf("Invalid character input");
    }
    return 0;
}

