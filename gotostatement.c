#include <stdio.h>

int main()
{int i;

printf("Hello\nThis program will tell you the use about goto statment!!");
    

  

for(int i = 1;i<=5;i++)
{
   printf("\nMy name is Kishan Kumar");  
 
   if(i==4)
   goto label;
    
}

label:
printf("\nThe loop ends here\nThankyou!!!");

return 0;

}