/*Read a temperature in Fahrenheit and print its Celsius equivalent (Hint: C=(F-32)*5/9)*/

#include<stdio.h>
int main()
{
    int f;
    printf("Enter value of f: ");
    scanf("%d",&f);

    int c;
    c=(f-32)*5/9;

    printf("Celsius: %d",c);
    return 0;
}
