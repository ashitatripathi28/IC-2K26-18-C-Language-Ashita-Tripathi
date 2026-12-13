#include <stdio.h>

union data
{
    int a;
    float b;
    char c;
};

int main()
{
    union data d;

    d.a = 10;
    printf("Integer value = %d\n", d.a);

    d.b = 20.5;
    printf("Float value = %f\n", d.b);

    d.c = 'A';
    printf("Character value = %c\n", d.c);

    return 0;
}