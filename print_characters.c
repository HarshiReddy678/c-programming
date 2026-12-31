#include <stdio.h>
int main()
{
  char name[10],i;
  int a;
  printf("Enter the string:");
  scanf("%9s",name);
  a = strlen(name);
  for (i=0;i<a;i++)
  {
    printf("%c = %d\n",name[i],i);
  }
  return 0;
}
