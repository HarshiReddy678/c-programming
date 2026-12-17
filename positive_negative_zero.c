#include <stdio.h>
int main()
{
  int a;
  printf("Enter the numbet:\n");
  scanf("%d",&a);
  if (a>0)
  {
    printf("The entered number is POSITIVE.");
  }
  else if (a<0)
  {
    printf("The entered number is NEGATIVE.");
  }
  else
  {
    printf("ZERO.");
  }
  return 0;
}
