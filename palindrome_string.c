#include <stdio.h>
#include <string.h>
int main()
{
  char name[20],first,second,rev,original[20];
  int i,a;
  printf("Enter the string:");
  scanf("%19s",name);
  strcpy(original,name);
  a = strlen(name);
  for (i=0;i<a/2;i++)
  {
    rev = name[i];
    name[i] = name[a-1-i];
    name[a-1-i] = rev;
  }
  if (strcmp(name,original)==0)
  {
    printf("It is palindrome");
  }
  return 0;
}
