#include<iostream>
using namespace std;

class base
{
    public:
        int i,j;

        base()
        {
            cout<<"inside base constructor\n";
        }
        ~base()
        {
            cout<<"inisde base distructor";
        }
         void fun()
        { cout<<"inside derived fun\n";}
};

class Derived : public base
{
    public :
        int x,y;
        Derived()
        {
            cout<<"inside derived constructor\n";
            x = 30;
            y = 40;
        }
        ~Derived()
        {
            cout<<"inside derived destructor\n";
        }
        void gun()
        { cout<<"inside derived gun\n";}
};

class Derivedx : public Derived
{
    public:
        int a,b;
        Derivedx()
        {
            cout<<"inside derivedx destructor\n";
            a = 50;
            b = 60;
        }
        ~Derivedx()
        {
            cout<<"inside derivedx destructor\n";
        }
        void sun()
        {
            cout<<"inside derivedx sun\n";
        }
};

int main()
{
    
    Derivedx dobj;

    cout<<"size of base class"<<sizeof(base)<<"\n";         //8
    cout<<"size of base class"<<sizeof(Derived)<<"\n";      //16
    cout<<"size of base class"<<sizeof(Derivedx)<<"\n";     //24

    cout<<dobj.i<<"\n";      //10
    cout<<dobj.j<<"\n";      //20
    cout<<dobj.x<<"\n";      //30
    cout<<dobj.y<<"\n";      //40   
    cout<<dobj.a<<"\n";      //50       
    cout<<dobj.b<<"\n";      //60   

    
    dobj.fun();     //inside fun of base
    dobj.gun();     //inside gun of derived
    dobj.sun();     //inside sun of deivedx
    
    
    return 0;
}