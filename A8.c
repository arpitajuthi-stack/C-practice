/*Check if the roots of the equation: ax2+bx+c=0 are real or not. If they are real, then print them;
otherwise print “No real root exist.” Read a,b,c from user.*/

#include<stdio.h>
int main()
{
int a,b,c,discriminant,r1,r2;
printf("Enter coefficient: ");
scanf("%d%d%d",&a,&b,&c);

discriminant = b*b-4*a*c;

if(discriminant >0)
{
  r1=(-b+sqrt(discriminant))/(2*a);
  r2=(-b-sqrt(discriminant))/(2*a);
printf("Root1: %d\n",r1);
printf("Root2: %d\n",r2);
}
else if(discriminant==0)
{
r1= -b/(2*a);
printf("Root1: %d\n",r1);
}
else
{
printf("No real root exists");
}
return 0;
}
