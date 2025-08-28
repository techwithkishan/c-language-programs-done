#include <stdio.h>

int main()
{

 int a,b,c;

printf("Enter a:",a);
scanf("%d",&a);

printf("Enter b:",b);
scanf("%d",&b);

printf("Enter c:");
scanf("%d",&c);


if(a>b)
 {
   if(a>c)
    {printf("%d is greatest",a);

   else
    printf("%d is greatest",c);      
    }
 }

 if(b>a)
  { 
    if(b>c)
      {
      printf("%d is greatest",b);

      else
       printf("%d is greatest",c);     

      }
      
   } 


   if(c>a)
    {
      if(c>b)
      {  printf("%d is greatest",c);

         else
         printf("%d is greatest",b);      
      }

    } 
      















    return 0;
}