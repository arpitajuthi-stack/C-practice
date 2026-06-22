#include <stdio.h>
int main()

{
    int number;
    printf("Enter number: \n");
    scanf("%d", &number);

    if(number > 0)
    {
        printf("Positive number");
    }
    else if(number < 0)
    {
        printf("Negative number");
    }
    else if(number == 0)
    {
        printf("Zero number");
    }
    else
    {
        printf("No number");
    }

    return 0;
}
