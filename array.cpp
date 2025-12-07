#include<iostream>
using namespace std;

class employee{
    private:
    int Id;
    float salary;
    string name;
    

public:
void setemployeeinfo(){
    cout<<"enter name";
    cin>>name;
    this->name =name;

    cout<<"enter Id";
    cin>>Id;
    this->Id = Id;

    cout<<"enter salary";
    cin>>salary;
    this->salary=salary;


}

void displayemployeeinfo(){
    cout<<"the name is"<< name <<endl; 
     cout<<"the Id is"<< name <<endl; 
     cout<<"the salary is"<< name <<endl; 

}
};

int main()
{
    employee e[2];


    for(int i = 0; i<2; i++){
        e[i].setemployeeinfo();
    }

    for (int i = 0; i < 2; i++)
    {
        e[i].displayemployeeinfo();
    }
    
}