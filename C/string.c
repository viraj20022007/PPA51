#include<stdio.h>
int main()
{
    char Arr[] ={'H','e','l','l','o','\0'};

    char Brr[] ="Hello";

    printf("%d\n",sizeof(Arr));
    printf("%d\n",sizeof(Brr));

    printf("length of string is : %d\n",strln(Arr));  // 5
    printf("length of string is : %d\n",strln(Brr));  // 5
    

    return 0;
}