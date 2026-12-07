#include <stdio.h>

int main()
{
    int number;

    printf("Enter a five digit number: ");
    scanf("%d", &number);

    printf("Last two digits = %d\n", number % 100);
    printf("Last three digits = %d\n", number % 1000);

    return 0;
}
