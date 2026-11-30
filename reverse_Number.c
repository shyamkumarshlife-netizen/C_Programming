#include<stdio.h>
int main()
{
    int myNum, emptyBox = 0, myAnswer = 0;
    printf("Welcome to our Reverse Number System\n");
    printf("Please Enter a number: ");
    scanf("%d",&myNum);

    while (myNum > 0)
    {
        emptyBox = myNum % 10;
        myAnswer = (myAnswer * 10) + emptyBox;
        myNum = myNum / 10;
    }
    printf("My Reverse Number is: %d", myAnswer);
    
    return 0;
}
