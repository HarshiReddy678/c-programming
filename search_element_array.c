#include <stdio.h>
int main()
{
  int num[10],target,i,found = 0;
  printf("Enter the target:");
  scanf("%d",&target);
  printf("Enter thr array:");
  for (i=0;i<10;i++)
  {
    scanf("%d",&num[i]);
  }
  for (i=0;i<10;i++)
  {
    if (num[i] == target)
    {
      found++;
      printf("Index of target = %d",i);
    }
  }
  if (found<1)
  {
    printf("Element not found");
  }
  return 0;
}
