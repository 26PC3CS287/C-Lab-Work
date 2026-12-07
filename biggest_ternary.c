#include <stdio.h>

int main()
{
    int a, b, biggest;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    biggest = (a > b) ? a : b;

    printf("Biggest number = %d\n", biggest);

    return 0;
}
