#include <iostream>
#include <string>
using  namespace std;
class Base{
public:
    Base()
    {
     cout<<"Default construtor of base class called"<<endl;
    }

    Base(int x)
    {
       cout<<"Parameterized Constructor of base class"<<endl;
    }

    Base(int x,int y,int z)
    {
        cout<<"Parameterized Constructor with 3 argument"<<endl;
    }


};
class Derived: public Base {

public:Derived(): Derived(10)
    {
    cout<<"Child class constructor called";
    }

    Derived(int x)
    {
        cout<<"Child class constructor with single argument called"<<endl;
    }


//public:
//    Derived():Base()
//    {
//
//    }
};

int main()
{
 Derived d;

}