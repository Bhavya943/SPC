#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15, greatest;

    // Using Ternary Operator
    greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Greatest using Ternary = %d\n", greatest);

    // Using If-Else Statement
    if (a > b && a > c)
        printf("Greatest using If-Else = %d\n", a);
    else if (b > c)
        printf("Greatest using If-Else = %d\n", b);
    else
        printf("Greatest using If-Else = %d\n", c);

    // Type Casting
    int x = 10;
    float y = (float)x;
    char ch = 'A';
    int num = (int)ch;
    float f = 65.75;
    char letter = (char)f;

    printf("\nInteger to Float = %.2f\n", y);
    printf("Character to Integer = %d\n", num);
    printf("Float to Character = %c\n", letter);

    return 0;
}