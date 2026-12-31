#include <stdio.h>
#include <string.h>
int main()
{
  char name[20];
  int i,count = 0,a;
  printf("Enter the string:");
  scanf("%19s",name);
  a = strlen(name);
  for (i=0;i<a;i++)
  {
    if (name[i]=='a' || name[i]=='e' || name[i]=='i' || name[i]=='o' || name[i]=='u' || name[i]=='A' || name[i]=='E' || name[i]=='I' || name[i]=='O' || name[i]=='U')
    {
      count++;
    }
  }
  printf("Number of vowels = %d",count);
  return 0;
}
