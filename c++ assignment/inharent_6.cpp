#include <iostream>
#include <string>
using  namespace std;
class Base{
public:
    Base():Base(1)
    {
     cout<<"Default construtor of base class called"<<endl;
    }

    Base(int x): Base(2,3)
    {
       cout<<"Parameterized Constructor of base class"<<endl;
    }

    Base(int x,int y,int z) 
    {
        cout<<"Parameterized Constructor with 3 argument"<<endl;
    }

    Base(int a, int b) :Base(2,3,4)
    {
        cout<<"paramererized constructor with 2 arhiment "<<endl;
    }


};
class Derived: public Base {

public:Derived(): Derived(15)
    {
    cout<<"Child class constructor called";
    }

    Derived(int x,int y,int z) :Derived(2,3){
        cout<<"child class constructor with 3 argument called"<<endl;
    }

    
    Derived(int x) : Derived(9,8,7)
    {
        cout<<"Child class constructor with single argument called"<<endl;
    }

    Derived(int a, int b) :Derived(8,9,6,5)
    {
        cout<<"child class constructor with 2 argument called"<< endl;
    }

    Derived(int a,int b,int c,int d){
        cout<<"child constructor with 4 argument called"<<endl;
    }

};

int main()
{
 Derived d;

}