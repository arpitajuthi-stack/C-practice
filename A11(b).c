/*b) Solve the above problem using switch-case.*/

#include<stdio.h>
int main()
{
int n;
printf("Enter number: ");
scanf("%d",&n);

switch(n)
{
case 1:
case 2:
case 3:
    printf("Freshman\n");
    break;
case 4:
case 5:
case 6:
    printf("Sophomore\n");
    break;
case 7:
case 8:
case 9:
    printf("Junior\n");
    break;
case 10:
case 11:
case 12:
    printf("Senior\n");
    break;
default:
 if(n>12)
    printf("You must graduate soon\n");
 else
    printf("Invalid semster");

return 0;

}


}
