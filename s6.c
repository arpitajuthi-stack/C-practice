/* Write a C program to put even and odd elements of an array in two separate arrays and show them. */

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n], evenArr[n], oddArr[n];
    int evenCount = 0, oddCount = 0;

    printf("Enter the elements of the array: \n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0)
        {
            evenArr[evenCount] = arr[i];
            evenCount++;
        }
        else
        {
            oddArr[oddCount] = arr[i];
            oddCount++;
        }
    }

    printf("Even elements: ");

    for (int i = 0; i < evenCount; i++)
    {
        printf("%d ", evenArr[i]);
    }
    printf("\n");

    printf("Odd elements: ");

    for (int i = 0; i < oddCount; i++)
    {
        printf("%d ", oddArr[i]);
    }
    printf("\n");

    return 0;
}
