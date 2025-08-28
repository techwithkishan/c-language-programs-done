#include <stdio.h>

int main(){
    float p,r,t,si;
    printf("This is a program to calculate simple interest\n");
    printf("Enter p:");
    scanf("%f",&p);
    printf("Enter r:");
    scanf("%f",&r);
    printf("Enter t:");
    scanf("%f",&t);
    
    si= (p * r * t)/100;
    printf("The SI is:%f",si);

    return 0;
}