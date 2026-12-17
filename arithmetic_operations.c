#include <stdio.h>
int main()
{
  int num1,num2,sum,differ,miltiply,division,modulos;
  printf("Enter the two integers:\n");
  scanf("%d %d",&num1,&num2);
  sum = num1+num2;
  differ = num1-num2;
  multiply = num1*num2;
  division = num1/num2;
  modulos = num1%num2;
  printf("Addition = %d\n",sum);
  printf("Subtraction = %d\n",differ);
  printf("Multiplication = %d\n",multiply);
  printf("Division = %d\n",division);
  printf("Modulus = %d",modulos);
  return 0;
}
