#include <stdio.h>

int main(){
  int grade;
  printf("Welcome to Left Right University, where everything is the opposite of what is.\nPlease enter your grade: ");
  scanf("%d", &grade);

  if (grade <= 100 && grade >= 90)
    printf("\nKi re bhai??\n");
  else if (grade <= 90 && grade >= 80)
    printf("\nChole\n");
  else if (grade <= 80 && grade >= 70)
    printf("\nMotamoti\n");
  else if (grade <= 70 && grade >= 60)
    printf("\nBhaloi\n");
  else if (grade <= 60 && grade >= 0)
    printf("\nSheii!!\n");
  else
    printf("\nOut of range, please try again.\n");

  return 0;
}
