#include<iostream>
using  namespace std;

class marvellous
{
    public:
        int No1;
        int No2;

        marvellous()
        {
            cout<<"inside default constructor\n";
            No1 = 0;
            No2 = 0;
        }
        marvellous(int A, int B)
        {
            cout<<"inside parametrised destructor\n";
            No1 = A;
            No2 = B;
        }
        ~marvellous()
        {
            cout<<"inside destructor\n";
        }
        void fun()
        {
            cout<<"inside fun\n";
        }
};

int main()
{
    marvellous mobj1();
    marvellous mobj2(11,21);

    return 0;

}