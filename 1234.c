#include<stdio.h>
#include<math.h>
void main()
{
    int n;
    scanf("%d",&n);

    int unit,tenth,hundred,thousand,sum;
    unit=n%10;
    n=n/10;

    tenth=n%10;
    n=n/10;

    hundred=n%10;
    n=n/10;

    thousand=n%10;
    n=n/10;

    sum=unit+tenth+hundred+thousand;
    printf("%d",sum);
}
