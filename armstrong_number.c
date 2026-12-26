#include <stdio.h>
#include <math.h>
int main()
{
  int num,digit,original,count = 0,total = 0,temp;
  printf("Enter the number:");
  scanf("%d",&num);
  original = num;
  temp = num;
  if temp == 0
  {
    count = 1;
  }
  
  while (temp>0)
  {
    count++;
    temp /= 10;
  }
  temp = num;
  while (temp>0)
  {
    digit = temp%10;
    total = total + pow(digit,count);
    temp/=10;
  }
  if (total == original)
  {
    printf("Armstrong number.");
  }
  else
  {
    printf("Not an armstrong number.");
  }
  return 0;
}
