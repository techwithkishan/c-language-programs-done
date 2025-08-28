#include <stdio.h>


void printstar(int n)
{
    for(int i=n ;i>=0;i--)
    { 
      for(int j=1;j<=i;j++) 
        { 
              printf("%c",'*');
        }    
         
        printf("\n"); 
    }
}

int main()
{
    printstar(5);
    return 0;
}  

// int sum(int a , int b)
// {
//     return a+b;
// }
    

