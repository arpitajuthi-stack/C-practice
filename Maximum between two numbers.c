#include<stdio.h>
int main()

{
    int a1,a2;
    printf("Enter two numbers: \n");
    scanf("%d%d", &a1, &a2);

    if(a1 > a2)
    {
        printf("Maximum number is %d", a1);
    }
    else if(a2 > a1)
    {
        printf("Maximum number is %d", a2);
    }
    else if(a1 == a2)
    {
        printf("Both are equal");
    }
    else
    {
        printf("No maximum numbers");
    }

    return 0;
}
