#include<stdio.h>

struct Demo
{
    int no;     //4
    float f;    //4
    int *p;     //8 coz pointr is of 8 byte
    float *q;   //8  same as above

};

int main()
{
    struct Demo obj;
    int i = 11;
    float marks =90.99;

    obj.no = 51;
    obj.f = 3.14;
    obj.p = &i;
    obj.q = &marks;

    printf("%d",*(obj.p));  //11
    printf("%d",*(obj.q));  //90.99


    return 0;
}