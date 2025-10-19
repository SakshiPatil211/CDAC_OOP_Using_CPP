#include<iostream>
using namespace std;
class B; // forward declaration
class A{
    int a;
    public:
        void geta(){
            cout<<"enetr the value for a"<<endl;
            cin>>a;
        }
        int c;
        friend int add(A&,B&);
};

class B{
    int b;
    public:
        void getb(){
            cout<<"enetr the value for b"<<endl;
            cin>>b;
        }
        friend int add(A&, B&);
};

int add(A &x, B &y){   
    cout<<"Addition is = " ;
    return x.a+y.b;
}

int main(){
    A a1;
    B b1;
    a1.geta();
    b1.getb();
    int addition=add(a1,b1);
    cout<<addition<<endl;
}