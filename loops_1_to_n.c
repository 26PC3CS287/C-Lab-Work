#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter n value: ");
    scanf("%d", &n);

    printf("Using for loop:\n");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }

    printf("\nUsing while loop:\n");

    i = 1;
    while (i <= n)
    {
        printf("%d ", i);
        i++;
    }

    printf("\nUsing do-while loop:\n");

    i = 1;
    if (n >= 1)
    {
        do
        {
            printf("%d ", i);
            i++;
        } while (i <= n);
    }

    return 0;
}
