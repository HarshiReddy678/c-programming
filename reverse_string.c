#include <stdio.h>
#include <string.h>
int main()
{
  char name[20],first,second,rev;
  int i,a;
  printf("Enter the string:");
  scanf("%19s",name);
  a = strlen(name);
  for (i=0;i<a/2;i++)
  {
    rev = name[i];
    name[i] = name[a-1-i];
    name[a-1-i] = rev;
  }
  printf("Reverse of the string = %s",name);
  return 0;
}
