#include <stdio.h>

int main(){
    int length;
    int breadth;
    
    printf("Enter the length:",length);
    
    scanf(" %d", &length);

    printf("Enter the breadth:",breadth);
    scanf(" %d", &breadth);
    
    printf("The area of the rectangle is:%d\n", length * breadth);

    return 0;

}