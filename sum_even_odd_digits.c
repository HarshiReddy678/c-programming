#include <stdio.h>
int main()
{
  int num,digit,even = 0,odd = 0;
  printf("Enter the number:");
  scanf("%d",&num);
  if (num == 0)
  {
    even = 0;
  }
  else
  {
    while (num>0)
    {
      digit = num%10;
      if (digit%2 == 0)
      {
        even = even+digit;
      }
      else
      {
        odd = odd+digit;
      }
      num/=10;
    }
  }
  printf("Sum of even digits = %d\n",even);
  printf("Sum of odd digits = %d",odd);
  return 0;
}
