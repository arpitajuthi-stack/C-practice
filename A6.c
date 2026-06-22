#include<stdio.h>
int main()
{
int input;
printf("Enter no. of inputs: ");
scanf("%d",&input);

int n;
for(n=0;n<input;n++)
{
int i;
printf("Enter integer: ");
scanf("%d",&i);

if((i%2==0 || i%5==0) &&! (i%2==0 && i%5==0))
printf("Valid number: %d\n",i);
else
printf("Invalid number: %d\n",i);
}
return 0;
}
