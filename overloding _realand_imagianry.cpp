#include <iostream>
#include <string>
using namespace std;
/**real imaginary
 * 1+2i
 * 2+3i
 *
 * 3+5i
 */

class Complex{
private:
    int real;
    int imaginary;
public:
    Complex(int real=0,int imaginary=0)
    {
        this->real = real;
        this->imaginary = imaginary;
    }
    //
    //          int x
    Complex sum(Complex c)
    {
        Complex temp;
        temp.real =    this->real+c.real;
        temp.imaginary = this->imaginary+c.imaginary;
        return  temp;
    }


    Complex operator+(Complex c)
    {
        Complex temp;
     temp.real =    this->real+c.real;
     temp.imaginary = this->imaginary+c.imaginary;
        return  temp;
    }
    void print()
    {
//        cout<<real;
//        cout<<"+";
//        cout<<imaginary;
//        cout<<"i";
        //

        cout<<to_string(real)+"+"+ to_string(imaginary)+"i";
    }


};

int main() {
    Complex c1(1,2);
    Complex c2(3,4);

    Complex c3 = c1+c2;
    // c1.operator+(c2);
//    Complex c3 = c1.operator+(c2);

    c3.print();


//    c1+c2;
//    c1.print();

}