# include <stdio.h>

int main() {
    printf("Hello i am a calculator \n");
    int num1,num2,result;
    char opr="+";
    printf("enter num1:");
    scanf("%d",&num1);
    printf("enter num2:");
    scanf("%d",&num2);
    printf("Select the type of opr:");
    scanf("%c",&opr);
    printf("The result is:%d",num1 + num2);

    return 0;


    

}