#include <stdio.h>

int main()
{
    int a = 10, b = 20;
    int *p, *q, temp;

    p = &a;
    q = &b;

    printf("Before swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    temp = *p;
    *p = *q;
    *q = temp;

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d", b);

    return 0;
}