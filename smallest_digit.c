#include <stdio.h>
int main()
{
  int num,digit,smallest = 9;
  printf("Enter the number:");
  scanf("%d",&num);
  if (num==0)
  {
    smallest = 0;
  }
  else
  {
    while (num>=0)
    {
      digit = num%10;
      if (digit<smallest)
      {
        smallest = digit;
      }
      num/=10;
    }
  }
  printf("Smallest = %d",smallest);
  return 0;
}
