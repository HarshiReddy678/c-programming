#include <stdio.h>
int main()
{
  int num,factorial = 1,digit,total = 0,original,i;
  printf("Enter the number:");
  scanf("%d",&num);
  original = num;
  if (num==0)
  {
    factorial = 1;
  }
  while (num>0)
  {
    digit = num%10;
    factorial = 1;
    for (i=1;i<=digit;i++)
    {
      factorial = factorial*i;
    }
    total = total+factorial;
    num/=10;
  }
  if (total == original)
  {
    printf("Strong number.");
  }
  else
  {
    printf("Not a strong number.");
  }
  return 0;
}
  
