#include<stdio.h>
int main()
{
    int hight, base, area;
    printf("Welcome to our area of triangle Calculator\n");
    printf("Please enter your Height in cm: ");
    scanf("%d",&hight);
    printf("Please enter your Base in cm: ");
    scanf("%d",&base);
    

    area = (base * hight)* 1 / 2;

    printf("Your area of triangle is: %d", area);

    return 0;
}
