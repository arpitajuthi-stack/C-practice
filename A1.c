#include<stdio.h>
int main()
{
    int C;
    printf("Enter no. of calculations: ");
    scanf("%d", &C);

    int i;
    for(i=0;i<C;i++)
    {
    int x,y;
    printf("Enter x number: ");
    scanf("%d",&x);
    printf("Enter y number: ");
    scanf("%d",&y);

    int quotient,remainder;

    /*Divide x by y*/
    quotient =x/y;
    remainder =x%y;

    printf("Quotient: %d\n",quotient);
    printf("Remainder: %d\n",remainder);

    /*Divide y by x*/
    quotient =y/x;
    remainder =y%x;

    printf("Quotient: %d\n",quotient);
    printf("Remainder: %d\n",remainder);
}
    return 0;
}
