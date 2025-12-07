#include<iostream>
#include<stdio.h>
using namespace std;

class Student{
    private:
    int rollNo;
    string  name;
     
    public:
    Student(int rollno,string name){
        this->rollNo=rollno;
        this->name=name;
    }

    int addrollNO(Student s){
        int sum=this->rollNo+s.rollNo;
        return sum;

    }
     int operator+(Student s){
        int sum=this->rollNo+s.rollNo;
        return sum;
     }

     bool comparerollNo(Student s){
        if(this->rollNo=rollNo){
            return true;
        }
        return false;
     }

     bool operator==(Student s){
        if (this->rollNo=rollNo){
            return true;
        }
        return false;
     }

    
};

int main(){
    Student prabin(1,"prabin");
    Student rabin(2,"rabin");

    int sum1=rabin.addrollNO(prabin);
    cout<<sum1<<endl;

    // int sum2 =prabin + rabin;
    // cout<<sum2<<endl;

    int sum3=prabin.operator+(rabin);
    cout<<sum3<<endl;

    bool rollnoequal=rabin.comparerollNo(prabin);
    cout<<rollnoequal<<endl;

    bool rollnoequal1= prabin.operator==(rabin);
    cout<<rollnoequal1<<endl;

    return 0;
}