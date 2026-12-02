#include<iostream>
using namespace std;

int main()
{
    int Arr[5];         // static memory

    int *ptr = NULL;

    // STEP1 : ALLOCATE THE MEMORY 
    ptr = new int [5];

    //step 2 : use the memory
    //logic 

    // step 3 : deallocate te memory
    delete []ptr;

    return 0;
}