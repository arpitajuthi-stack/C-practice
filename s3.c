/* Write a C program to print all unique letters in an input string. */

#include <stdio.h>
#include<string.h>
int main()
{
    char str[100], n,ctr=0;
    int i, j, k;
    printf("Enter a string: ");

    gets(str);
    n=strlen(str);
    int cnt[26]={0};

    for(i=0;i<n;i++)
    {
    	char ch=str[i];

    	if(ch>='A' && ch<='Z')
        {
    		ch=ch+32;
		}
		if(ch>='a' && ch<='z')
		{
			cnt[ch-'a']++;
		}
	}
	for(i=0;i<26;i++)
    {
		if(cnt[i]>0)
		{
			printf("%c, ",'a'+i);
		}
	}
}
