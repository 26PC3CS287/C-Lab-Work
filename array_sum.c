#include <stdio.h>

int main()
{
    int a[6], i, n, sum = 0;

    printf("Enter total number of array elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 6)
    {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    printf("Sum of array elements = %d\n", sum);

    return 0;
}
