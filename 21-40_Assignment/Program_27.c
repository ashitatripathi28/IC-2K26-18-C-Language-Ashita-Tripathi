#include <stdio.h>
#include <string.h>

int main()
{
    char str1[50], str2[50];
    int length;

    printf("Enter a string: ");
    gets(str1);

    length = strlen(str1);

    strcpy(str2, str1);

    printf("Length of string = %d\n", length);
    printf("Copied string = %s", str2);

    return 0;
}