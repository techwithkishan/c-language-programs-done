#include <stdio.h>

int main()
{
    char a[30];
    int i = 0;

    printf("Enter your string:");
    gets(a);

    while (a[i] != '\0')
        i++;

    printf("The total no. of characters in the string are:%d", i);

    return 0;
}