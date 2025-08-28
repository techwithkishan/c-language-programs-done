#include <stdio.h>

int main()
{    
float num1 , num2 ;

printf("Enter num1:",num1);

scanf("%f",&num1);

printf("\nEnter num2:",num2);
scanf("%f",&num2);

if (num1 > num2)

printf("num1 is greater than num2 \n Thankyou !!!");

if (num1 == num2)

printf("Hey dear both the numbers are equal thankyou !!!");
else 
printf("num2 is greater than num1 \n Thankyou !!!");
    return 0;
}