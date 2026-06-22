/*  Write a program that reads a string from user and then prints the number of times different letters
    appear in that string. */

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
			printf("%c/%c: %d, ",'a'+i,'A'+i,cnt[i]);
		}
	}
}
