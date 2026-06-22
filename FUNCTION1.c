#include<stdio.h>
int cube(int);

int cube(int a)
{
    return (a*a*a);
}
main()
{
    int a;
    printf("Enter value:");
    scanf("%d",&a);
    printf("Cube is %d\n",cube(a));
    return 0;
}
