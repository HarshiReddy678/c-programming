#include <stdio.h>
int main()
{
  int factorial = 1,num,i;
  printf("Enter the number:");
  scanf("%d",&num);
  if (num==0)
  {
    factorial = 1;
  }
  for (i=1;i<=num;i++)
  {
    factorial = factorial*i;
  }
  printf("%d",factorial);
  return 0;
}
