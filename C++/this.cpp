#include<iostream>
using namespace std;

class Demo
{
    public :
        int No1, No2;

        Demo (int A , int B)
        {
            No1 = A;
            No2 = B;
        }

        // void Display(Demo *this, int X)
        void Display(int x)
        {
            cout <<"value of no1 :"<<No1<<"\n";         //11
            cout <<"value of no2 :"<<No2<<"\n";         //21
            cout <<"value of x :"<<x<<"\n";             //51

        }
};

int main()
{
    Demo obj(11,21);
    obj.Display(51);     // Display(&obj,51);    Display(100,51);

     Demo objnew(10,20); 
    objnew.Display(30); // Display(&objnew,30);    Display(200,30); 

    return 0;
}