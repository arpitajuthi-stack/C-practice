#include<stdio.h>
int main()
{
    int billA;
    int nCount;

    printf("Enter bill: ");
    scanf("%d", &billA);

    int totalA;

    printf("Enter number of 500 notes: ");
    scanf("%d", &nCount);
    totalA = nCount * 500;

    printf("Enter number of 100 notes: ");
    scanf("%d", &nCount);
    totalA += nCount * 100;

    printf("Enter number of 50 notes: ");
    scanf("%d", &nCount);
    totalA += nCount * 50;

    printf("Enter number of 20 notes: ");
    scanf("%d", &nCount);
    totalA += nCount * 20;

    printf("Enter number of 10 notes: ");
    scanf("%d", &nCount);
    totalA += nCount * 10;

    printf("Enter number of 5 notes: ");
    scanf("%d", &nCount);
    totalA += nCount * 5;

    printf("Enter number of 2 notes: ");
    scanf("%d", &nCount);
    totalA += nCount * 2;

    printf("Enter number of 1 notes: ");
    scanf("%d", &nCount);
    totalA += nCount * 1;

    switch (totalA >= billA)
    {
        case 1:
            printf("Farhan can pay the bill\n");
            printf("Total amount paid: %d\n", totalA);
            break;
        default:
            printf("Farhan cannot pay the bill\n");
    }

    return 0;
}
