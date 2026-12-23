#include <stdio.h>
int main()
{
  int num,rev = 0,digit,original;
  printf("Enter the number:\n");
  scanf("%d",&num);
  original = num;
  while (num>0)
  {
    digit = num%10;
    rev = rev*10 + digit;
    num /= 10;
  }
  if (rev == original)
  {
    printf("Number is a palindrome.");
  }
  else
  {
    printf("Number is not a palindrome.");
  }
  return 0;
}
