#include<iostream>
using namespace std;

class Complex{
    int real;
    int img;
    public:
        Complex();
        Complex(int,int);
        void display();
        Complex operator+(int);
        friend Complex operator+(int,Complex);
};
Complex::Complex(){
    real = 2;
    img = 3;
}

Complex::Complex(int real, int img){
    this->real = real;
    this->img = img;
}

void Complex ::display(){
    cout<<real<<" + "<<img<<"i"<<endl;
}

Complex Complex::operator+(int a){
    Complex temp;
    temp.real = real + a;
    temp.img = img+ a;
    return temp;
}

Complex operator+(int num, Complex c3){
    Complex temp;
    temp.real = num + c3.real;
    temp.img = num + c3.img;
    return temp;
}

int main(){
    Complex c1(1,2);
    Complex c2 = c1 + 5; // c2 = c1.operator+(5);
    c1.display();
    c2.display();

    Complex c3(1,2);
    Complex c4 = 5 + c3; //c4 = operator+(5,c3)
    c3.display();
    c4.display();
}