#include <stdio.h>
int main()
{
  int a[3][3],row_1=0,row_2=0,row_3=0,i,j;
  printf("Enter first matrix:\n");
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      scanf("%d",&a[i][j]);
    }
  }
  for (i=0;i<1;i++)
  {
    for (j=0;j<3;j++)
    {
      row_1+=a[i][j];
    }
  }
  for (i=1;i<2;i++)
  {
    for (j=0;j<3;j++)
    {
      row_2+=a[i][j];
    }
  }
  for (i=2;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      row_3+=a[i][j];
    }
  }
  printf("Sum of elements in first row = %d\n",row_1);
  printf("Sum of elements in second row = %d\n",row_2);
  printf("Sum of elements in third row = %d",row_3);
  return 0;
}
