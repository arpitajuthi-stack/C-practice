/* 5.Compute the sum of the following geometric progression using a function with 2 parameters r and n:
     1 + r + r2 + … + rn (read the values of r and n from user).
*/

#include<stdio.h>
#include<math.h>
double geometricSum(double r, int n)
{
    double sum = 0.0;
    int i;

    for (i = 0; i <= n; i++)
    {
        sum =sum + (pow(r, i));
    }

    return sum;
}

int main()
{
    double r;
    int n;

    printf("Enter the common ratio (r): ");
    scanf("%lf", &r);

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    double result = geometricSum(r, n);

    printf("The sum of the geometric progression is: %lf\n", result);

    return 0;
}
