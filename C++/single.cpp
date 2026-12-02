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

int main()
{
    
    Derived dobj;

    cout<<"inside main function\n";

    cout<<dobj.i<<"\n";
    cout<<dobj.j<<"\n";
    cout<<dobj.x<<"\n";
    cout<<dobj.y<<"\n";
    
    dobj.fun();
    dobj.gun();
    
    



   
   
    return 0;
}