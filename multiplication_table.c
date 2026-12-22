#include <stdio.h>
int main()
{
  int a;
  int i = 1;
  printf("Enter the number:\n");
  scanf("%d",&a);
  while (i<=10)
  {
    printf("%dx%d=%d\n",a,i,a*i);
    i++;
  }
  return 0;
}
