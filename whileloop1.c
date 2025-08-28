#include <stdio.h>

int main()
{int n,i;
i=1;
printf("Enter how many natural numbers you want to print:");
scanf("%d",&n);

while(n>=1)
{printf("\n%d",n);
 n=n-1;   

}
    
    return 0;
}