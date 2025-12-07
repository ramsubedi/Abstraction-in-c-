#include <iostream>
using namespace std;

class employee
{
private:
    int empAge;
    string empName;
public:
    void setemployeeAge(int a){
        empAge= a;

    }
    int getemployeeage(){
        return empAge;
    }
    void setemployeename(string name){
        empName = name;
    }
    
    string getname(){
        return empName;
    }
};

int main(){
    employee emp;
    emp.setemployeeAge(18);
    emp.setemployeename("prabin");
    cout<<emp.getemployeeage();
    cout<<emp.getname();
    return 0;
}