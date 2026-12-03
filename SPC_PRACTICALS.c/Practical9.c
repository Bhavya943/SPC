#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p, V, S, T, H;

    printf("Enter u, a, t, b, c and p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    // (i) V = u + at
    V = u + a * t;

    // (ii) S = ut + 1/2 at^2
    S = u * t + 0.5 * a * t * t;

    // (iii) T = 2*a + sqrt(b) + 9*c
    T = 2 * a + sqrt(b) + 9 * c;

    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);

    printf("\nV = %.2f", V);
    printf("\nS = %.2f", S);
    printf("\nT = %.2f", T);
    printf("\nH = %.2f\n", H);

    return 0;
}