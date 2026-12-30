#include <stdio.h>
int main()
{
  int a[10],sume=0,sumo=0,i;
  printf("Enter the array:");
  for (i=0;i<10;i++)
  {
    scanf("%d",&a[i]);
  }
  for (i=0;i<10;i++)
  {
    if (a[i]%2==0)
    {
      sume+=a[i];
    }
    else
    {
      sumo+=a[i];
    }
  }
  printf("Sum of even numbers=%d",sume);
  printf("Sum of odd numbers=%d",sumo);
  return 0;
}
