/*Ask user for two integers a and b. Then swap (interchange) the values of a and b. That means, a
should get the value of b and b should get the value of a.
Enter a: 7
Enter b: 3
After swapping, a: 3 and b: 7*/

#include<stdio.h>
int main()
{
int a,b;
printf("Enter a: ");
scanf("%d",&a);

printf("Enter b: ");
scanf("%d",&b);

int swap;

swap=a;
a=b;
b=swap;

printf("After swapping a: %d\n",a);
printf("After swapping b: %d",b);
return 0;
}
