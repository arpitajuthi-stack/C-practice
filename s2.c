/* Write a C program that reads a string, create a new string containing all the characters the input
   string except the vowels in it, and then prints the new string. */

#include <stdio.h>
#include <string.h>
int check_vowel(char);

int main()
{
char s[100], t[100];
int c, d = 0;

printf("Enter a string\n");
fgets(s, sizeof(s), stdin);

for (c = 0; s[c] != '\0'; c++) {
if (check_vowel(s[c]) == 0) { // If not a vowel
t[d] = s[c];
d++;
}
}

t[d] = '\0';

strcpy(s, t); // We are changing initial string. This is optional.

printf("Output string: %s\n", s);

return 0;
}

int check_vowel(char t)
{
if (t == 'a' || t == 'A' || t == 'e' || t == 'E' || t == 'i' || t == 'I' || t =='o' || t=='O' || t == 'u' || t == 'U')
return 1;

return 0;
}
