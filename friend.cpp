#include <iostream>
#include<string.h>
using namespace std;

class ClassName {
 private:
  int privateData;
 
 public:
  ClassName() : privateData() {}

  friend void friendFunction(ClassName& obj);
};
void friendFunction(ClassName& obj) {
  obj.privateData = 1;
  cout << "Private Data: " << obj.privateData << endl;
}

int main() {
  ClassName obj;
  friendFunction(obj); 
  return 0;
}