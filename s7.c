/*  Write a function that searches for a character in a string. The function should print true if found,
    otherwise print false. */

#include <stdio.h>
#include <string.h>

void search(char arr[],char key)
{
	int n=strlen(arr);
	int i;

	for(i=0;i<n;i++)
    {
		if(arr[i]==key)
		{
			printf("Found\n");
			return;
		}
	}
	printf("Not found\n");
}
int main()
{
  	char str[100];

  	printf("\nEnter String:  ");
  	gets(str);

  	char ch;
  	printf("Search Key: ");
  	scanf("%c",&ch);

  	search(str,ch);

  	return 0;
}
