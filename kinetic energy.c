#include<stdio.h>//if we don't write this then no codes will run
#include<math.h>//we write this for the terms of maths
#define half 1.5//need to define the decimal value
float kinetic_energy(float,float);//need to decelare this p

float kinetic_energy(float m, float v)
{
    return (1.5*m*v*v);
}

main()
{
    float m,v;
    printf("Enter value of m and v: \n");
    scanf("%f%f",&m,&v);
    printf("Value of m and v is:%f%f\n",kinetic_energy(m,v));
    return 0;
}
