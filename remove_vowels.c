#include <stdio.h>
#include <string.h>
int main()
{
  char name[20];
  int i,a;
  printf("Enter the word:");
  scanf("%19s",name);
  a = strlen(name);
  for (i=0;i<a;i++)
  {
    if ((name[i]>=65 && name[i]<=90) || (name[i]>=97 && name[i]<=122))
    {
      if (name[i] == 'a' || name[i] == 'e' || name[i] == 'i' || name[i] == 'o' || name[i] == 'u' || name[i] == 'A' || name[i] == 'E' || name[i] == 'I' || name[i] == 'O' || name[i] == 'U')
      {
        continue;
      }
    }
    printf("%c",name[i]); 
  }
  return 0;
}
    
