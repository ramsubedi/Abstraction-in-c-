#include <iostream>
using namespace std;

class Number {
 private:
  int value;

 public:
  Number(int v) : value(v) {}

  friend Number operator-(Number obj);

  void display() {
    cout << "Value: " << value << endl;
  }
};

Number operator-(Number obj) {
  obj.value = -obj.value;
  return obj;
}

int main() {
  Number n1(10);
  cout << "Original: ";
  n1.display();

  Number n2 = -n1;
  cout << "After Unary - Operator: ";
  n2.display();

  return 0;
}
