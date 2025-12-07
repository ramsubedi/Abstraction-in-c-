#include<iostream>
#include<stdio.h>
using namespace std;

 class camera{
    public:
    void capture(){
        cout<<"taling photo"<<endl;

    }
 };
  class phone{
    public:
    void capture(){
        cout<<"taling photo and video"<<endl;

    }
 };

  class smartphone:public camera,public phone{
    public:
    void usecamera(){
        camera::capture();

    }

    void usephone(){
        phone::capture();
    }
 };

 int main(){
    smartphone s;
    s.usecamera();
    s.usephone();
 }

