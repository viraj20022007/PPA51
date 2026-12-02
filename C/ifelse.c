#include<stdio.h>

int main()
{
    int No = 0,  result = 0;

    printf("enter number :\n");
    scanf("%d",&No);

    result = No%2;

    if(result==0)
    {
        printf("it is even number\n");
    }
    else
    {
        printf("it is odd number\n");   
    }

    return 0;
}