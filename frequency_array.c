#include <stdio.h>
int main()
{
  int a[6] = {2,3,2,3,5,2},i,count_2 = 0,count_3 = 0,count_5 = 0;
  
  for (i=0;i<6;i++)
  {
    if (a[i]==2)
    {
      count_2++;
    }
    else if (a[i]==3)
    {
      count_3++;
    }
    else
    {
      count_5++;
    }
  }
  printf("2 occurs = %d\n",count_2);
  printf("3 occurs = %d\n",count_3);
  printf("5 occurs = %d",count_5);
  return 0;
}
