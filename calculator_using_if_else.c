#include <stdio.h>
int main()
{
  float a,b;
  char ch;
  printf("Enter the two numbers:\n");
  scanf("%f %f",&a,&b);
  printf("Enter the operator:\n");
  scanf(" %c",&ch);
  if (ch == '+')
  {
    printf("Addition= %f",a+b);
  }
  else if (ch == '-')
  {
    printf("Subtraction= %f",a-b);
  }
  else if (ch == '*')
  {
    printf("Multiplication= %f",a*b);
  }
  else if (ch == '/')
  {
    if (b == 0)
    {
      printf("Invalid input.");
    }
    else
    {
      printf("Division= %f",a/b);
    }
  }
  return 0;
}
