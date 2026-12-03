#include<stdio.h>
int main()
{
    int num1;
    int num2;
    int box;
    printf("Welcome to our Swap Station\n");
    printf("Please Enter any tow number\n");

    printf("Your First Number is: ");
    scanf("%d",&num1);
    printf("Your Second Number is: ");
    scanf("%d",&num2);
    box = num1;
    num1 = num2;
    num2 = box;

    printf("After Swap\n");
    printf("Your First number is: %d\n",num1);
    printf("Your Second number is: %d",num2);

    return 0;
}
