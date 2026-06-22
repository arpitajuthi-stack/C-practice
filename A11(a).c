/*a)Write a C program that reads the semester no. of a student and print a comment about
student based on the table below. Use if - else if - else.*/

#include<stdio.h>
int main()
{
int n;
printf("Enter semester no: ");
scanf("%d",&n);

if(n>=1 && n<=3)
printf("Freshman\n");

else if(n>=4 && n<=6)
printf("Sophomore\n");

else if(n>=7 && n<=9)
printf("Junior\n");

else if(n>=10 && n<=12)
printf("Senior\n");

else if(n>12)
printf("You must graduate soon\n");

else
printf("Invalid semester");

return 0;
}
