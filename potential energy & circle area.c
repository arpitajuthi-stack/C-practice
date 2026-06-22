#include<stdio.h>
#include<math.h>
#define acceleration due to gravity 9.8
#define PI 3.1416
double potential_energy(double,double);
double circle_area(float);

double potential_energy(double m, double h)
{
    return (m*9.8*h);
}
double circle_area(float r)
{
    return (3.1416*r*r);
}

main()
{
    double m,h,r;
    printf("Enter value of m and h:\n");
    scanf("%lf%lf",&m,&h);
    printf("value is: %lf\n",potential_energy(m,h));

    printf("Enter value of r:\n");
    scanf("%lf",&r);
    printf("Value is: %.2f",circle_area(r));
    return 0;
}
