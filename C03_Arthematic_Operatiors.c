#include<stdio.h>
int main()
{
    int n1,n2,add,sub,mul,div,rem;
    printf("Welcome to our Arthematic Calculator\n");
    printf("Enter Two Number: ");
    scanf("%d %d",&n1,&n2);

    add = n1 + n2;
    sub = n1 - n2;
    mul = n1 * n2;
    div = n1 / n2;
    rem = n1 % n2;

    printf("Your Addition is: %d\n",add);
    printf("Your Substraction is: %d\n",sub);
    printf("Your Multiplication is: %d\n",mul);
    printf("Your Division is: %d\n",div);
    printf("Your Reminder is: %d",rem);

    return 0;
}
