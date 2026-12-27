#include <stdio.h>
int main()
{
  int num[10],i,count_even = 0,count_odd = 0;
  printf("Enter the numbers:\n");
  for (i=0;i<10;i++)
  {
    scanf("%d",&num[i]);
  }
  for (i=0;i<10;i++)
  {
    if (num[i]%2==0)
    {
      count_even++;
    }
    else
    {
      count_odd++;
    }
  }
  printf("Number of even elements = %d\n",count_even);
  printf("Number of odd elements = %d",count_odd);
  return 0;
}
