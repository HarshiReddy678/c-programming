#include <stdio.h>
int main()
{
  int a;
  printf("Enter the integer:\n");
  scanf("%d",&a);
  if (a%2 == 0)
  {
    printf("The given integer is even.");
  }
  else
  {
    printf("The given integer is odd.");
  }
  return 0;
}
