#include <stdio.h>

int main()
{int n,num=0,rem;


printf("Enter any number: ");
scanf("%d",&n);    
    
    
if(n!=0)
{n=((n*0 )+ (n%10));
 
 n=n/10;
 printf("reverse of %d is %d",n,num);
 
}
    return 0;

}