#include <stdio.h>
int main()
{
  int age;
  float marks;
  char grade;
  printf("Enter age,marks,grade:\n");
  scanf("%d %f %c",&age,&marks,&grade);
  printf("Age = %d\n",age);
  printf("Marks = %f\n",marks);
  printf("Grade = %c\n",grade);
  return 0;
}
