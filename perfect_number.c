#include <stdio.h>
int main()
{
  int num,divisor,i,total = 0;
  printf("Enter the number:");
  scanf("%d",&num);
  for (i=1;i<num;i++)
  {
    if (num%i ==0)
    {
      total = total+i;
    }
  }
  if (total == num)
  {
    printf("Perfect number.");
  }
  else
  {
    printf("Not a perfect number.");
  }
  return 0;
}
      
