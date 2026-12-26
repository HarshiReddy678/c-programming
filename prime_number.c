#include <stdio.h>
int main()
{
  int num,count = 0,i;
  printf("Enter the number:");
  scanf("%d",&num);
  if (num<=1)
  {
    printf("Invalid input.");
  }
  for (i=1;i<=num;i++)
  {
    if (num%i == 0)
    {
      count++;
    }
  }
  if (count == 2)
  {
    printf("Prime number.");
  }
  else
  {
    printf("Not a prime number");
  }
  return 0;
}
