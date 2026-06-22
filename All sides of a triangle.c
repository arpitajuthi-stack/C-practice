#include <stdio.h>
int main()

{
    int x,y,z;
    printf("Enter sides of triangle: \n");
    scanf("%d%d%d", &x, &y, &z);

    if((x+y) > z)
    {
        if((y+z) > x)
        {
            if((x+z) > y)
            {

            printf("Triangle is valid");

            }
            else
            {
             printf("Triangle is not valid.");
            }
        }
        else
        {
            printf("Triangle is not valid.");
        }
    }
    else
    {
        printf("Triangle is not valid.");
    }
    return 0;
}
