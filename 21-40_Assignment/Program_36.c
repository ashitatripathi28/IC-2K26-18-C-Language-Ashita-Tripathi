#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Negative number entered");
        exit(0);
    }

    printf("Positive number entered");

    return 0;
}