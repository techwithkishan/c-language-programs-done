#include<stdio.h>

int main()
{
  int num;

  printf("Enter the number:");
  scanf("%d",&num);

  switch (num > 0)
  {
     case 1 : (num > 0);
              printf("The number is positive\n"); 
              break;
    
     case 0 : printf("The number is negative\n");
              break;
              
            

  }

 return 0;
}