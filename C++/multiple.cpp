#include<iostream>
using namespace std;

class base1
{
    public:
        int i,j;
        base1()
        {
            cout<<"inside base1 constructor\n";
            i = 10;
            j = 20;
        }
        ~base1()
        {
            cout<<"inside basse1 destructor\n";    
        }
        void fun()
        {
            cout<<"inside fun of base1\n";
        }
};
class base2
{
    public:
        int x,y;
        base2()
        {
            cout<<"inside base2 constructor\n";
            x = 30;
            y = 40;
        }
        ~base2()
        {
            cout<<"inside base2 destructor\n";    
        }
        void gun()
        {
            cout<<"inside gun of base2\n";
        }
};
class Derived : public base1,public base2
{
    public:
        int a,b;
        Derived()
        {
            cout<<"inside derived constructor\n";
            a = 50; 
            b = 60;
        }
        ~Derived()
        {
            cout<<"inside derived destructor\n";
        }
        void sun()
        {
            cout<<"inside derived sun\n";
        }
};

int main()
{
    Derived dobj;

    cout<<sizeof(base1)<<"\n";      //8
    cout<<sizeof(base2)<<"\n";      //8
    cout<<sizeof(Derived)<<"\n";    //8+8+8=24

    return 0;
}