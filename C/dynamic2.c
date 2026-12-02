#include<stdio.h>      //standard input output
#include<stdlib.h>

int main()
{
    int *ptr = NULL;

    // step 1 : allocate the memory

    ptr = (int *)malloc(5*sizeof(int));

    // step 2 : use the memory

    // step 3 : deallocate the memory
    free(ptr);
    return 0;

}