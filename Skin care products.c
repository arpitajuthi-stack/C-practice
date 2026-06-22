#include<stdio.h>

    struct comp
    {
        char product_name[50];
        int price;
        int rating;
        int product_id;

    };


int main()
{
    int i;

    struct comp A[3];


    for(i=0;i<3;i++)
    {

        printf("PLEASE ENTER INFORMATION FOR PRODUCTS NUMBER : %d \n",i+1);
        printf("\n");
        printf("Enter Product Name : \n");
        scanf("%s",A[i].product_name);
        printf("\n");
        printf("Enter Product Price : \n");
        scanf("%d",&A[i].price);
        printf("\n");
        printf("Enter Product Rating : \n");
        scanf("%d",&A[i].rating);
        printf("\n");
        printf("Enter Product ID : \n");
        scanf("%d",&A[i].product_id);
        printf("\n");
    }
    printf("\n");
    printf("!!!THANK YOU!!!");
    printf("\n");

    for(i=0;i<3;i++)
    {
        printf("PRODUCT NAME : %s\n",A[i].product_name);
        printf("\n");
        printf("PRODUCT PRICE : %d\n",A[i].price);
        printf("\n");
        printf("PRODUCT RATING : %d/10\n",A[i].rating);
        printf("\n");
        printf("PRODUCT ID : %d\n",A[i].product_id);
        printf("\n");

    }

    printf("\n");
    printf("!!!THANKS FOR VISITING THE SHOP!!!");
    getch();
}

