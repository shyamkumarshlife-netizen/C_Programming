#include<stdio.h>
int main()
{
    int amount, time;
    float rate,interest;
    printf("Welcome to our Simple Interest\n");
    printf("Enter your Principle Amount: ");
    scanf("%d",&amount);
    printf("Enter your Rate of Interest: ");
    scanf("%f",&rate);
    printf("Enter your Time Horizen: ");
    scanf("%d",&time);

    interest = (amount * rate * time) / 100;

    printf("Your Interest is: %0.3f", interest);

    return 0;
}