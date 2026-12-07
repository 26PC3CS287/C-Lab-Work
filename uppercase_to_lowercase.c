#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an uppercase alphabet: ");
    scanf(" %c", &ch);

    printf("Lowercase alphabet = %c\n", ch + 32);

    return 0;
}
