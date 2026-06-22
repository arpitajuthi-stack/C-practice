#include<stdio.h>
#include<math.h>
float BMI(int kg,int meter);
void draw_circle();

float BMI(int kg,int meter)
{
    return (kg*meter*meter);
}
void draw_circle()
{
    printf("   -   \n");
    printf("  ( )  \n");
    printf(" (   ) \n");
    printf("  ( )  \n");
    printf("   -   \n");

}

main()
{
    draw_circle();


    int kg,meter;
    printf("Enter value of kg and meter:\n");
    scanf("%d%d",&kg,&meter);
    printf("Value is: %.2f",BMI(kg,meter));


    return 0;
}
