#include<iostream>
using namespace std;

namespace Marvellous
{
    class Demo
    {
        public:
        void Display()
        {
            cout<<"inside display\n";
        }
    };
}

int main()
{
    Marvellous::Demo obj;
    obj.Display();

    return 0;
}