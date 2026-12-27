#include <stdio.h>
int main()
{
  int numbers[5],i,smallest;
  printf("Enter the array:\n");
  for (i=0;i<5;i++)
  {
    scanf("%d",&numbers[i]);
  }
  smallest = numbers[0];
  for (i=1;i<5;i++)
  {
    if (numbers[i] < smallest)
    {
      smallest = numbers[i];
    }
  }
  printf("Smallest element = %d",smallest);
  return 0;
}
