/* 5.	Write a C program using function that reads a floating point number n and an integer d and then prints the rounded value of n up to d decimal places. E.g. for n=5.678 and d = 2; it should print 5.68
*/

#include<stdio.h>
#include<math.h>
double roundToDecimalPlaces(double num, int d)
{
    double multiplier = pow(10, d);
    return round(num * multiplier) / multiplier;
}

int main()
{
    double n;
    int d;

    printf("Enter a floating-point number (n): ");
    scanf("%lf", &n);

    printf("Enter the number of decimal places (d): ");
    scanf("%d", &d);

    double roundedValue = roundToDecimalPlaces(n, d);

    printf("Rounded value of %.*lf up to %d decimal places: %.*lf\n", d, n, d, d, roundedValue);

    return 0;
}
