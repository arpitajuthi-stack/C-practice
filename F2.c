/* 2.	Find the sum of the following series using a function:  1^2 + 2^2 + 3^2 + … + N^2
*/

#include<stdio.h>
int sumOfSquares(int N)
{
    int i,sum = 0;

    for (i = 1; i <= N; i++)
    {
        sum =sum +(i * i);
    }

    return sum;
}

int main() {
    int N;

    printf("Enter the value of N: ");
    scanf("%d", &N);


    int result = sumOfSquares(N);
    printf("The sum of squares from 1^2 to %d^2 is %d\n", N, result);

    return 0;
}
