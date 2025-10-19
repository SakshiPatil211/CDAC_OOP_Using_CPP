#include<iostream>
using namespace std;

class A{
    int a;
    public:
        void geta();
        friend void show(A &);
};

void A::geta(){
    cout<<"Enter the value of a\n";
    cin>>a;
}

void show(A &o){
    cout<<"Initial value of a is "<<o.a<<endl;
    o.a = o.a + 10;
    cout<<"After updation value of a is "<<o.a<<endl;
}

int main(){
    A a;
    a.geta();
    show(a);
}