#include<stdio.h>
int main()

{
  float a, b, c, d, x1, x2;
   printf("Enter value: \n");
   scanf("%f %f %f", &a, &b, &c);

    d = pow(b,2)-4*a*c;
    x1 = (-b+sqrt(pow(b,2)-4*a*c))/(2*a);
    x2 = (-b-sqrt(pow(b,2)-4*a*c))/(2*a);

  if(a==0)
  {
    printf("The value of a cannot be 0\n");
  }
  else if(d<0)
  {
    printf("Not possible\n");
  }
  else
  {
    printf("%f%f\n", x1, x2);
  }
  return 0;
}

