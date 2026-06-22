#include<stdio.h>
int sumofdigits(int);

int sumofdigits(int n)
{                      //n=3456
    if(n==0)   //3456==0? no
    {
        return 0;
    }
    else
    {
        return ((n%10)+sumofdigits(n/10));  //tai eikhn e value use hbe
    }
}
main()
{
    int n,sum;
    scanf("%d",&n);
    printf("Sum of digits=%d\n",sumofdigits(n));
    return 0;
}
