#include<stdio.h>

int main()
{int a,b,greater,lcm;


    printf("Enter a:");
    scanf("%d",&a);


    printf("Enter b:");
    scanf("%d",&b);

//if  a is greater 

    if(a>b)
    {
        greater=a;   
    }
    else 
    greater=b;


while(1>0)
{ if(greater%a==0 && greater%b==0)
{
    lcm=greater;

    break;
}
greater++;
}


printf("The lcm is %d",lcm);

return 0;
}







