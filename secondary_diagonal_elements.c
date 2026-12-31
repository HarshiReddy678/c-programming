#include <stdio.h>
int main()
{
  int a[3][3],sum=0,i,j;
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
      if (i+j==2)
      {
        sum+=a[i][j];
      }
    }
  }
  printf("Sum of secondary diagonal elements = %d\n",sum);
  return 0;
}
