#include <stdio.h>

int main()
{

    int radius;
    float pi = 3.14;
    printf("Enter the radius:", radius);
    scanf("%d", &radius);

    printf("The area of the circle is:%f\n", pi * radius * radius);

    return 0;
}