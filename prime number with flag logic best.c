#include<stdio.h>

int main()
{int num,i,flag=1; //1 is for  prime number 
printf("Enter the number:");
scanf("%d",&num);


if(num==2)
{
 flag=1;
} 
if(num==0 || num==1)
{
    flag=0;
}

for(i=2;i<num;i++)
    { if(num%i==0)
        {flag=0;
        break;
        }
    }

if(flag==1)
{
    printf("%d is a prime number!!",num);

}  
else
printf("%d is not a prime number!!",num);  
return 0;
}

//this program is comparitively the best for prime number because its logical and easy approach


