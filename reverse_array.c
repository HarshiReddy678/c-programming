#include <stdio.h>
int main()
{
  int num[10] = {1,2,3,4,5,6,7,8,9,10},i,rev;
  
  for (i=0;i<5;i++)
  {
    rev = num[i];
    num[i] = num[9-i];
    num[9-i] = rev;
  }
  for (i=0;i<10;i++)
  {
    printf("%d ",num[i]);
  }
  return 0;
}
