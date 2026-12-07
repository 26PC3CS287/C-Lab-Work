#include <stdio.h>

void fun1()
{
    printf("Function without return and parameters\n");
}

void fun2(int a)
{
    printf("Function with parameters: %d\n", a);
}

int fun3()
{
    return 10;
}

int fun4(int a)
{
    return a * 2;
}

int main()
{
    int result;

    fun1();

    fun2(20);

    result = fun3();
    printf("Return without parameters = %d\n", result);

    result = fun4(5);
    printf("Return with parameters = %d\n", result);

    return 0;
}
