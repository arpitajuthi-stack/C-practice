/* Write a C program that counts the number of vowels in an input string */

#include<stdio.h>
int main()
{
char str[100];
int c=0,count=0;

printf("Enter a string: ");
gets(str);

int i;
while (str[c] != '\0')
{
if (str[c] == 'a' || str[c] == 'A' || str[c] == 'e' || str[c] == 'E' || str[c] == 'i' || str[c] == 'I' || str[c] =='o' || str[c]=='O' || str[c] == 'u' || str[c] == 'U')
      count++;
      c++;
}
printf("Number of vowels: %d\n",count);


}
