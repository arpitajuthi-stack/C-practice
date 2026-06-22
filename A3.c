/*Convert Celsius to Fahrenheit unit using the following formula. Take the value of C as input
from user and calculate the value of F. F= C * (9/5) + 32 [You may not make changes like
adding/removing brackets in expression to get accurate result]*/

#include<stdio.h>
int main()
{
    int c;
    printf("Enter value of c: ");
    scanf("%d",&c);

    int f;
    f=c*(9/5)+32;

    printf("Fahrenheit: %d",f);
    return 0;
}
