#include <stdio.h>
int main()
{
  float a,b;
  char oper;
  printf("Enter 2 numbers:\n");
  scanf("%f %f",&a,&b);
  printf("Enter the operator:\n");
  scanf(" %c",&oper);
  if (oper == '+')
  {
    printf("Addition = %f",a+b);
  }
  else if (oper == '-')
  {
    printf("Subtraction = %f",a-b);
  }
  else if (oper == '*')
  {
    printf("Multiplication = %f",a*b);
  }
  else if (oper == '/')
  {
    if (b!=0)
    {
      printf("Division = %f",a/b);
    }
    else
    {
      printf("Cannot divisible by zero.");
    }
  }
  return 0;
}
