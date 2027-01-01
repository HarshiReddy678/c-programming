#include <stdio.h>
#include <string.h>
int main()
{
  char name[10],target;
  int i,count = 0,a;
  printf("Enter the string:");
  scanf("%9s",name);
  printf("Enter the character:");
  scanf(" %c",&target);
  a = strlen(name);
  for (i=0;i<a;i++)
  {
    if (name[i] == target)
    {
      count++;
    }
  }
  printf("Frequency = %d",count);
  return 0;
}
