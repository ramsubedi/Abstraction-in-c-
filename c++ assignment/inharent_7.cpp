#include <iostream>
#include <string>
using  namespace std;
class Base{
public:
    Base()
    {
     cout<<"Default construtor of base class called"<<endl;
    }

    Base(int x): Base()
    {
       cout<<"Parameterized Constructor of base class"<<endl;
    }

    Base(int x,int y,int z) :Base(4,5)
    {
        cout<<"Parameterized Constructor with 3 argument"<<endl;
    }

    Base(int a, int b): Base(2){
        cout<<"paramererized constructor with 2 arhiment "<<endl;
    }


};
class Derived: public Base {

public:

     Derived(): Derived(10)
    {
    cout<<"Child class constructor called";
    }

    Derived(int x) : Derived(9,8,7)
    {
        cout<<"Child class constructor with single argument called"<<endl;
    }

    Derived(int x,int y,int z) :Derived(2,3){
        cout<<"child class constructor with 3 argument called"<<endl;
    }

Derived(int a, int b) :Base(2,4,3){
    cout<<"child class constructor with 2 argument called"<< endl;
}

};

int main()
{
 Derived d;

}