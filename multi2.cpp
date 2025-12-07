#include <iostream>
using namespace std;

class Parent {
public:
    int pubVar;
protected:
    int protVar;
private:
    int privVar;

public:
    Parent() {
        pubVar = 1;
        protVar = 2;
        privVar = 3;
    }

    void showVariable() {
        cout << "Private Var ==> " << privVar << endl;
        cout << "Protected Var ==> " << protVar << endl;
        cout << "Public Var ==> " << pubVar << endl;
    }
};

class Child : protected Parent {
public:
    void childShow() {
        cout << "[Child Class Access]" << endl;
        showVariable();
        cout << "Protected Var (from Parent) ==> " << protVar << endl;
        cout << "Public Var (from Parent) ==> " << pubVar << endl;
    }
};

class Child2 : public Child {
public:
    void showChild2() {
        cout << "[Child2 Class Access]" << endl;
        cout << "Protected Var (from Parent) ==> " << protVar << endl;
        cout << "Public Var (from Parent) ==> " << pubVar << endl;
    }
};

class child3 :public child2{
  cout<<"child class access"<<endl;
  cout <<"protected variable"<<protVar<<endl;
  cout<<"public variable"<<pubVar<<endl;
  showVariable()
};
int main() {
    Child2 c2;
    c2.showChild2();

    Child c;
    c.childShow();

    Parent p;
    cout << "[Parent Class Access]" << endl;
    p.showVariable();

return 0;
}