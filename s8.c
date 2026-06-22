/* Write a function that returns the number of times a value appears in an array. */

#include <stdio.h>
#define MAX 100
int main()
{
int arr[MAX],n,i;
int num,count;

printf("Enter array size: ");
scanf("%d",&n);

//read array elements
printf("Enter array elements:\n");
for(i=0;i< n;i++)
{
printf("Enter element %d: ",i+1);
scanf("%d",&arr[i]);
}

printf("Array Elements:");
for (i=0; i<n; i++){
printf("%d\t", arr[i]);
}

printf("\n");
printf("Search Key: ");
scanf("%d",&num);

//count occurance of num
count=0;
for(i=0;i< n;i++)
{
if(arr[i]==num)
count++;
}
printf("Search key appears %d times.\n",count);
return 0;
}
