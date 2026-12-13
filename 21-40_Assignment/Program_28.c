#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[50];
    int result;

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    strcat(str1, str2);

    printf("Concatenated string = %s\n", str1);

    result = strcmp(str1, str2);

    if(result == 0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}