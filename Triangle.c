/*
*Write a C program to check whether the triangle is equilateral, isosceles or scalene triangle.
*/

#include<stdio.h>
int main()

{
    int tri1,tri2,tri3;
    printf("Enter 3 values:\n");
    scanf("%d%d%d",&tri1,&tri2,&tri3);

    if(tri1==tri2 && tri2==tri3)
    {
        printf("Equilateral triangle");//It's all sides are equal
    }
    else if(tri1==tri2 || tri1==tri3 || tri2==tri3)
    {
        printf("Isosceles triangle");//It's two sides are equal
    }
    else
    {
        printf("Scalene triangle");//No sides are equal
    }
    return 0;
}
