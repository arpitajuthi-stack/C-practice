#include<stdio.h>
int main()

{
    int w;
    printf("Enter number: \n");
    scanf("%d", &w);

    if(w%2 == 0)
    {
        printf("Even number");
    }
    else
    {
        printf("Odd number");
    }
    return 0;
}
