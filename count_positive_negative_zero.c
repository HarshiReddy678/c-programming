#include <stdio.h>
int main()
{
  int a[10],count_p=0,count_n=0,count_z=0,i;
  printf("Enter the array:");
  for (i=0;i<10;i++)
  {
    scanf("%d",&a[i]);
  }
  for (i=0;i<10;i++)
  {
    if (a[i]>0)
    {
      count_p++;
    }
    else if (a[i]<0)
    {
      count_n++;
    }
    else
    {
      count_z++;
    }
  }
  printf("Number of positive numbers=%d",count_p);
  printf("Number of negative numbers=%d",count_n);
  printf("Number of zeroes=%d",count_z);
  return 0;
}
