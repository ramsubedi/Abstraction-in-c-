#include<iostream>
#include<stdio.h>
using namespace std;

class Base{
    public:
     Base():Base(2)
     {
        cout<<"default constructor called"<<endl;
     }

     Base(int a, int b)
     {
        cout<<"parameterized constructor with 2 argument"<<endl;
     }

     Base(int a):Base(2,3)
     {
        cout<<"parameterized constructor with single argument" <<endl;
     }
 };

 class derived:public Base{
      public:derived():derived(12)
    {
      cout<<"derived constructor called"<<endl;
    }

    derived(int s){
        cout<<"derived constructor with single argument"<<endl;
    }
 };

 int main(){
    derived d;
 }