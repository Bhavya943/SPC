Program: (a)
#include <stdio.h>
int main()
{
    int i, first = 0, second = 1, next;
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
b
#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);
    return 0;
}

 

(c) 
#include <stdio.h>
int main()
{
    int i;
    printf("break example: ");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            break;
        printf("%d ", i);
    }
    printf("\ncontinue example: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }
    printf("\ngoto example: ");
    i = 1;
repeat:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto repeat;
    printf("\n");
    return 0;
}
