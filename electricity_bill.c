#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter number of units: ");
    scanf("%d", &units);

    if (units >= 0 && units <= 30)
    {
        bill = units * 1.90;
    }
    else if (units >= 31 && units <= 75)
    {
        bill = units * 3.0;
    }
    else if (units >= 76 && units <= 125)
    {
        bill = units * 4.50;
    }
    else if (units >= 126 && units <= 225)
    {
        bill = units * 6.0;
    }
    else if (units >= 226 && units <= 400)
    {
        bill = units * 8.75;
    }
    else if (units >= 401)
    {
        bill = units * 9.75;
    }
    else
    {
        printf("Invalid units\n");
        return 0;
    }

    printf("Electricity bill amount is: %.2f\n", bill);

    return 0;
}
