#include <stdio.h>
int main()
{
  int num1,num2,gcd = 0,i,limit;
  printf("Enter two numbers:");
  scanf("%d %d",&num1,&num2);
  limit = (num1<num2)?num1:num2;
  for (i=1;i<=limit;i++)
  {
    if (num1%i==0 && num2%i==0)
    {
      gcd = i;
    }
  }
  printf("GCD=%d",gcd);
  return 0;
}
