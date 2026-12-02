#include<stdio.h>

int addition(int value1, int value2)
{
    int result =0;                           // local variaes 

    result = value1+ value2;

    return result;
}
    int main()                               // entry point function
{
    int No1= 0 , No2 =0 ,ans =0;             // local variables

    printf("enter first number : \n");
    scanf("%d",&No1);

    printf("enter second number : \n");
    scanf("%d",&No2);

    ans = addition(No1, No2);                // function call

    printf("addition is :%d\n",ans);

    return 0;
}