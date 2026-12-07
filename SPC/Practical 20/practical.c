Program:
#include <stdio.h>
long long factorial(int n)
{
    int i;
    long long result = 1;
    for (i = 1; i <= n; i++)
        result = result * i;

    return result;
}
int main()
{
    int n;
    printf("Enter a non-negative integer: ");
 scanf("%d", &n);
    if (n < 0)
        printf("Factorial is not defined for negative integers.\n");
    else
        printf("%d! = %lld\n", n, factorial(n));
    return 0;
}
(b) 
#include <stdio.h>
int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("%d is prime.\n", n);
    else
        printf("%d is not prime.\n", n);
    return 0;
}

OUTPUT:
 

( c) 
#include <stdio.h>
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
