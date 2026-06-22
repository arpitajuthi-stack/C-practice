#include<stdio.h>
int main()

{
    int a, b, c, maximum;
    printf("Enter numbers: \n");
    scanf("%d %d %d", &a, &b, &c);

    if(a > b)
    {
        if(a > b)
        {
            printf("maximum = %d", a);
        }
        else
        {
            printf("maximum = %d", c);
        }
    }
    else
    {
        if(b > c)
        {
            printf("maximum = %d", b);
        }
        else
        {
            printf("maximum = %d", c);
        }
    }

    return 0;
}

