#include <stdio.h>

int main(){
    int age;

    printf("Enter your age");
    scanf("%d",&age);
    if(age>=18){
        printf("yes you are an adult");
    }


    else if(age>60){
        printf("Yes you are an adult and also a senior citizen bro");

    }


    else{
        printf("NO bro sorry");
    }
    return 0;
}