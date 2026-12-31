#include <stdio.h>
int main()
{
  int a[3][3],count=0,i,j;
  printf("Enter first matrix:\n");
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      scanf("%d",&a[i][j]);
    }
  }
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      if (a[i][j]==0)
      {
        count++;
      }
    }
  }
  printf("Number of zeroes=%d",count);
  return 0;
}
