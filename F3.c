/*1.	Find the sum of the following series using user-defined function:  1/1! + 2/2! + 3/3! + …… +1/N! */

#include<stdio.h>
double factorial(int num)
{
    if (num == 0 || num == 1)
    {
        return 1.0;
    }

    double result = 1.0;
    int i;

    for (i = 2; i <= num; i++)
    {
        result =result * i;
    }
    return result;
}

double seriesSum(int N)
{
    double sum = 0.0;
    int i;

    for (i = 1; i <= N; i++)
    {
        sum =sum + (i / factorial(i));
    }
    return sum;
}

int main()
{
    int N;

    printf("Enter the value of N: ");
    scanf("%d", &N);

    double result = seriesSum(N);
    printf("The sum of the series 1/1! + 2/2! + 3/3! + ... + 1/%d! is %lf\n", N, result);

    return 0;
}
