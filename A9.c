#include<stdio.h>
int main()
{
int age,sts_is;
printf("Enter age: ");
scanf("%d",&age);

if(age>59)
{
 if(sts_is =='W')
 {
   printf("Working senior\n");
 }
 else
 {
   printf("Retired senior\n");
 }
}
else
{
 if(age>20)
 {
   printf("Adult\n");
 }
 else if(age>12)
 {
 printf("Teen\n");
 }
 else
 {
 printf("Child\n");
 }
 }

}
