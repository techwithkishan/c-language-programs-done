#include <stdio.h>

int main(){
    int i,j;
    // declare n if you want to get till n numbers
    // printf("entr no.:");
    // scanf("%d",&n);

    for(i=1;i<=100;i++)
    {for(j=2;j<=i;j++)
      {
       if(i%j==0)
         {
           break; 
         } 
      }

       if(i==j)
        printf("\n%d",i);
    }



    return 0;
}