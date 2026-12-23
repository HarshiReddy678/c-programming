#include <stdio.h>
int main()
{
  int num,count = 0,digit;
  printf("Enter the number:\n");
  scanf("%d",&num);
  while (num>0)
  {
    digit = num%10;
    count = count + digit;
    num /= 10;
  }
  printf("Sum pf digits = %d\n",count);
  return 0;
}
