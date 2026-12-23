#include <stdio.h>
int main()
{
  int num,digit,even = 0,odd = 0;
  printf("Enter the number greater than 0:");
  scanf("%d",&num);
  while (num>0)
  {
    digit = num%10;
    if (digit%2 == 0)
    {
      even++;
    }
    else
    {
      odd++;
    }
    num/=10;
  }
  printf("Even numbers = %d\n",even);
  printf("Odd numbers = %d",odd);
  return 0;
}
