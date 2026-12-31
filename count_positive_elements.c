#include <stdio.h>
int main()
{
  int a[3][3],countp=0,countn=0,countz,i,j;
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
      if (a[i][j]>0)
      {
        countp++;
      }
      else if (a[i][j]<0)
      {
        countn++;
      }
      else
      {
        countz++;
      }
    }
  }
  printf("Positive elements = %d\n",countp);
  printf("Negative elements = %d\n",countn);
  printf("Zeroe's = %d",countz);
  return 0;
}
