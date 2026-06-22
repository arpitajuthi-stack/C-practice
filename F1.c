/* 1.Write a C program using 3 functions to compute diameter, circumference and area of a circle whose radius is given by the user as the input.
*/

#include<stdio.h>
#include<math.h>
double Diameter(double radius)
{
    return 2 * radius;
}

double Circumference(double radius)
{
    return 2 * 3.1416 * radius;
}

double Area(double radius)
{
    return 3.1416 * pow(radius, 2);
}

int main()
{
    double radius;

    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);

    double diameter = Diameter(radius);
    double circumference = Circumference(radius);
    double area = Area(radius);

    printf("Diameter of the circle: %.2lf\n", diameter);
    printf("Circumference of the circle: %.2lf\n", circumference);
    printf("Area of the circle: %.2lf\n", area);

    return 0;
}
