#include <stdio.h>

void callByValue(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside call by value: a = %d, b = %d\n", a, b);
}

void callByReference(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a = 10, b = 20;

    printf("Before call by value: a = %d, b = %d\n", a, b);

    callByValue(a, b);

    printf("After call by value: a = %d, b = %d\n", a, b);

    callByReference(&a, &b);

    printf("After call by reference: a = %d, b = %d", a, b);

    return 0;
}