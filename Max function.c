#include<stdio.h>
int main()
{
    int i,a[100],n;                           //n=5
    printf("Enter n value: ");
    scanf("%d",&n);                          //Highest number

    for(i=0;i<n;i++)                         //0<4, 1<4, 2<4, 3<4,
    {
        scanf("%d",&a[i]);                   //a[0], a[1], a[2], a[3]
    }
                                             //output: 10 20 38 3
    int max = a[0];                          //a[0]=10
    for(i=1;i<n;i++)                         //i=1;1<4=1 , 2<4=2 , 3<4=3 ,4 cannot be smaller than 4;
    {
        if(max<a[i])                        //max=10 , 20,  < a[1]=20 , a[2]=38 , 38 > a[3]=3
        {
            max = a[i];                    //max = 20 , 38
        }
    }
    printf("Maximum=%d\n",max);            //maximum= 38
    return 0;
}

