#include<iostream>
using namespace std;

class arithematic
{
    public:
        int No1;
        int No2;

        arithematic(int A, int B)
        {
            No1 = A;
            No2 = B;
        }

        int addition()
        {
            int Ans = 0;
            Ans = No1 + No2;
            return Ans;
        }

         int substraction()
        {
            int Ans = 0;
            Ans = No1 - No2;
            return Ans;
        }
};

int main()
{
    int value1 = 0, value2 = 0, ret = 0;

    cout<<"enter first no :\n";
    cin>>value1;

    cout<<"enter sec no :\n";
    cin>>value2;

    arithematic obj(value1,value2);

     ret = obj.addition();
    cout<<"addition is: "<<ret<<"\n";

    ret = obj.substraction();
    cout<<"substraction is: "<<ret<<"\n";



    return 0;
}