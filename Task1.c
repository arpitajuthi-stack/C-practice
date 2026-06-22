#include <stdio.h>
int main()
{
    int sum, product, difference, quotient, remainder, n1, n2;

    printf("Enter two numbers: ");
    scanf("%d %d", &n1, &n2);

    sum = n1+n2;
    product = n1*n2;
    difference = n1-n2;
    quotient = n1/n2;
    remainder = n1%n2;

    printf("Sum = %d\n", sum);
    printf("Product = %d\n", product);
    printf("Difference = %d\n", difference);
    printf("Quotient = %d\n", quotient);
    printf("Remainder = %d", remainder);
    return 0;
}
