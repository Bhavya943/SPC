Practical6.c
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    short int x = 20;
    long int y = 1000;
    unsigned int z = 50;
    float f = 12.5;
    double d = 25.75;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));
    printf("Size of float = %zu bytes\n", sizeof(f));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of char = %zu byte\n", sizeof(ch));

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}