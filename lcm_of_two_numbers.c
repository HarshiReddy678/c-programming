#include <stdio.h>
int main()
{
  int num1,num2,lcm=1,i,limit;
  printf("Enter two number:");
  scanf("%d %d",&num1,&num2);
  limit = num1<num2?num1:num2;
  for (i=limit;i<=num1*num2;i++)
  {
    if (i%num1==0 && i%num2==0)
    {
      lcm = i;
      break;
    }
  }
  printf("LCM=%d",lcm);
  return 0;
}
