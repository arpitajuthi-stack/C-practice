/*Read a character from user and check if it is a valid hexadecimal digit or not. Hint: a char is a
valid hexadecimal digit if it is one of these characters: ‘0’, ‘1’, ... , ‘9’, ‘a’, ’b’, ... , ’f’, ‘A’,’B’, ...
,’F’.*/

#include<stdio.h>
int main()
{
char c;
printf("Enter character: ");
scanf("%c",&c);

if(c>='0' && c<='9')
printf("Valid hexadecimal digit");

else if(c>='a' && c<='f')
printf("Valid hexadecimal digit");

else if(c>='A' && c<='F')
printf("Valid hexadecimal digit");

else
printf("Invalid hexadecimal digit");

return 0;
}
