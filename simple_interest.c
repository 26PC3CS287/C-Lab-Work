#include <stdio.h>

int main()
{
    float p, t, r, si;

    printf("Enter P, T and R values: ");
    scanf("%f %f %f", &p, &t, &r);

    si = (p * t * r) / 100;

    printf("Simple Interest = %.2f\n", si);

    return 0;
}
