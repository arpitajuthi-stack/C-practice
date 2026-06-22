#include<stdio.h>
int main()
{
  int n1, n2, n3;
  printf("Insert three numbers: ");
  scanf("%d %d %d", &n1, &n2, &n3);

  double average = (n1+n2+n3)/3;

  printf("The average is: %.2lf", average);
  return 0;
}
