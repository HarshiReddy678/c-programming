#include <stdio.h>
int main()
{
    float a,b;
    char ch;
    printf("Enter two numbers:\n");
    scanf("%f %f",&a,&b);
    printf("Enter the operator:\n");
    scanf(" %c",&ch);
    switch (ch)
    {
        case '+':
            printf("Addition= %f",a+b);
            break;
        case '-':
            printf("Subtraction= %f",a-b);
            break;
        case '*':
            printf("Multiplication= %f",a*b);
            break;
        case '/':
            if (b == 0)
                printf("Not defined");
            else
                printf("Division= %f",a/b);
            break;
        default:
            printf("Invaid input.");
    }
    return 0;
}
