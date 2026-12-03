#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\nEqual = %d\n", a == b);
    printf("Greater = %d\n", a > b);
    printf("Less = %d\n", a < b);

    // Logical Operators
    printf("\nLogical AND = %d\n", a > 5 && b < 10);
    printf("Logical OR = %d\n", a < 5 || b < 10);
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment Operator
    a += 5;
    printf("\nAfter a += 5: %d\n", a);

    // Increment and Decrement
    a++;
    printf("Increment = %d\n", a);
    b--;
    printf("Decrement = %d\n", b);

    // Bitwise Operators
    printf("\nBitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}