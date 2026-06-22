#include<stdio.h>
int main()
{
    char source[]="Fuck you"; //bole diyeche
    char target[10]; // copy kore rakhbo

    strcpy(target,source);

    printf("Source=%s\n",source); // eita theke copy korbe
    printf("Target=%s\n",target); // copy kore etai rakhbe
}
