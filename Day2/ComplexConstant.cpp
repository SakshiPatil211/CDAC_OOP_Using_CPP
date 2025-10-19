#include<iostream>
using namespace std;

class Complex{
    int real,img;
    public:
        Complex();
        Complex(int,int);
        void display() const;
        void setReal(int);
        int getReal() const;
};

void Complex::setReal(int r){
    real = r;
}

int Complex::getReal() const{
    return real;
}

Complex::Complex(){
    cout<<"In no parametr constructor"<<endl;
    real = 1;
    img = 2;
}

Complex::Complex(int r, int i){
    cout<<"Parameterized Constructor\n";
    real = r;
     img = i;
}

void Complex::display() const{
    cout<<"Complex number is "<<real<<" + "<<img<<"i"<<endl;
}

int main(){
    const Complex c2(5,6);
    cout<<"real part id "<<c2.getReal()<<endl;
    c2.display();
    Complex c3(11,12);
    c3.setReal(13);
    cout<<"Real part is "<<c3.getReal()<<endl;
}