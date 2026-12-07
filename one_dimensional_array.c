#include <stdio.h>

int main()
{
    int a[6], i, n;

    printf("Enter total number of array elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 6)
    {
        printf("Invalid size\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter a[%d] value: ", i);
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
