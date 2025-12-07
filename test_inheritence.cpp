#include<iostream>
#include<stdio.h>

using namespace std;

class Base{
    public:
    int publicvariable =1;

    private:
    int privatevariable =2;

    protected:
    int protectedvariable=3;
   
    public:
    void showvariable(){
        cout<<"public variable ="<<publicvariable<<endl;
        cout<<"protected variable ="<<protectedvariable<<endl;
        cout<<"private variable ="<<privatevariable<<endl;

    }

};

class Derived : public Base{
    public:
    void showvariable(){
        cout<<endl;
        cout<<"derived class "<<endl;
        cout<<"public variable ="<<publicvariable<<endl;
        cout<<"protected variable ="<<protectedvariable<<endl;
    }
};

class Derived1: protected Derived{
    public:
    void showvariable(){
        cout<<endl;
        cout<<"derived class 1"<<endl;
        cout<<"public variable ="<<publicvariable<<endl;
        cout<<"protected variable ="<<protectedvariable<<endl;
    }
};

class Derived2: private Derived1{
    public:
    void showvariable(){
        cout<<endl;
        cout<<"derived class 2"<<endl;
        cout<<"public variable ="<<publicvariable<<endl;
        cout<<"protected variable ="<<protectedvariable<<endl;
        // cout<<"private variable ="<<privatevariable<<endl;

    }

};

class Derived3: private Derived2{
    public:
 void showvariablepprivate(){

    cout<<endl;
    cout<<"derived class 3"<<endl;
    showvariable();

 }
};

class derived4: protected Derived3{
 public:
 void showvariableprotected(){
    cout<<endl;
    cout<<"derived class 4"<<endl;
    showvariablepprivate();
 }
};

class Derived5: public derived4{
    public:
    void showprotectedpublicvariable(){
        cout<<"derived class 5"<<endl;
        showvariableprotected();
    }
};



int main ()
{
    Base b;
    Derived d;
    Derived1 d1;
    Derived2 d2;
    Derived3 d3;
    derived4 d4;
    Derived5 d5;

   b.showvariable();
   d.showvariable();
   d1.showvariable();
   d2.showvariable();
   d3.showvariablepprivate();
   d4.showvariableprotected();
   d5.showprotectedpublicvariable();
};