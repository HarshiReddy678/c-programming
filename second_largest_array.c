#include <stdio.h>
int main()
{
  int num[10],largest,i,second;
  printf("Enetr the array:");
  for (i=0;i<10;i++)
  {
    scanf("%d",&num[i]);
  }
  largest = num[0];
  second = 0;
  for (i=0;i<10;i++)
  {
    if (num[i]>largest)
    {
      second = largest;
      largest = num[i];
    }
    else if (num[i]<largest && num[i]>second)
    {
      second = num[i];
    }
  }
  printf("%d",second);
  return 0;
}
