#include <stdio.h>
int main()
{
  int num,digit,count = 0;
  printf("Enter the number:");
  scanf("%d",&num);
  while (num>0)
  {
    digit = num%10;
    count++;
    num /= 10;
  }
  printf("Number of digits = %d",count);
  return 0;
}
