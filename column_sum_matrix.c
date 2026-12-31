#include <stdio.h>
int main()
{
  int a[3][3],column_1=0,column_2=0,column_3=0,i,j;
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
    for (j=0;j<1;j++)
    {
      column_1+=a[i][j];
    }
  }
  for (i=0;i<3;i++)
  {
    for (j=1;j<2;j++)
    {
      column_2+=a[i][j];
    }
  }
  for (i=0;i<3;i++)
  {
    for (j=2;j<3;j++)
    {
      column_3+=a[i][j];
    }
  }
  printf("Sum of elements in first column = %d\n",column_1);
  printf("Sum of elements in second column = %d\n",column_2);
  printf("Sum of elements in third column = %d",column_3);
  return 0;
}
