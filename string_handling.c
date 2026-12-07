#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    printf("Length of first string = %zu\n", strlen(str1));

    strcpy(copy, str1);
    printf("Copied string = %s\n", copy);

    strcat(str1, str2);
    printf("Concatenated string = %s\n", str1);

    if (strcmp(copy, str2) == 0)
        printf("Both strings are equal\n");
    else
        printf("Both strings are not equal\n");

    return 0;
}
