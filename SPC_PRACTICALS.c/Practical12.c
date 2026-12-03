#include <stdio.h>
#include <math.h>

int main()
{
    int n, temp, rem, sum = 0, digits = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (int t = n; t > 0; t /= 10)
        digits++;

    for (int t = n; t > 0; t /= 10)
    {
        rem = t % 10;
        sum += pow(rem, digits);
    }

    if (sum == n)
        printf("%d is an Armstrong number.", n);
    else
        printf("%d is not an Armstrong number.", n);

    return 0;
}
