#include<stdio.h>
struct Product
{

        char product_name[50];
        float price;
        int quality;
        int product_no;

};
int main()
{
    FILE *fp;
    struct Product S[3];
    int i;

    for(i=0;i<3;i++)
    {

        printf("Details about product: %d \n",i+1);
        printf("\n");
        printf("Enter Product Name : \n");
        scanf("%s",S[i].product_name);
        printf("\n");
        printf("Enter Product Price : \n");
        scanf("%f",&S[i].price);
        printf("\n");
        printf("Enter Product Quality : \n");
        scanf("%d",&S[i].quality);
        printf("\n");
        printf("Enter Product ID : \n");
        scanf("%d",&S[i].product_no);
        printf("\n");
    }

    fp=fopen("Skin.txt","w");

    for(i=0;i<3;i++)
    {
        fprintf(fp,"%s\n",S[i].product_name);
        printf("\n");
        fprintf(fp,"%.2f\n",S[i].price);
        printf("\n");
        fprintf(fp,"%d/100\n",S[i].quality);
        printf("\n");
        fprintf(fp,"%d\n",S[i].product_no);
        printf("\n");

    }
    fclose(fp);
}

