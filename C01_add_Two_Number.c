#include<stdio.h>
int main()
{
    int n1;
    int n2;
    int sum;
    printf("Welcome to our Additional Calculator\n");
    printf("Please, Enter your 1st Number: ");
    scanf("%d",&n1);
    printf("Please, Enter your 2nd Number: ");
    scanf("%d",&n2);

    sum = n1 + n2;

    printf("Your sum is: %d",sum);

    return 0;
}
