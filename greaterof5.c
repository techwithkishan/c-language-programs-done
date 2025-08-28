#include <stdio.h>

int main(){
    
int a,b,c,d,e;

printf("Enter a:");
scanf("%d",&a);

printf("Enter b:");
scanf("%d",&b);

printf("Enter c:");
scanf("%d",&c);

printf("Enter d:");
scanf("%d",&d);

printf("Enter e:");
scanf("%d",&e);

if(a>b)
{
    if(a>c)
    {
        if(a>d)
        {
            if(a>e)
            {
                printf("a is the greatest number");
            }
        }
    }
}

if(b>a)
{
    if(b>c)
    {
        if(b>d)
        {
            if(b>e)
            {
                printf("b is the greatest number");
            }
        }
    }
}

if(c>a)
{
    if(c>b)
    {
        if(c>d)
        {
            if(c>e)
            {
                printf("c is the greatest number");
            }
        }
    }
}

if(d>a)
{
    if(d>b)
    {
        if(d>c)
        {
            if(d>e)
            {
                printf("d is the greatest number");
            }
        }
    }
}

if(e>a)
{
    if(e>c)
    {
        if(e>b)
        {
            if(e>d)
            {
                printf("e is the greatest number");
            }
        }
    }
}













return 0;




}