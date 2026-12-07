#include <stdio.h>

int main()
{
    int a[10][10], row, col, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    if (row < 1 || row > 10 || col < 1 || col > 10)
    {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Two-dimensional array elements:\n");

    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
