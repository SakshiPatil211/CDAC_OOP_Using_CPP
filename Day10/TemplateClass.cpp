#include<iostream>
using namespace std;

template<class T>

class Demo{
    T i;
    T j;
    public:
        Demo(T x){
           i = x;
           j = x;
        }
        void add(){
            cout<<"addition of two num is"<<i+j<<endl;
        }

};

int main(){
    Demo<int> d(5);
    d.add();
    Demo<float> d1(5.6);
    d1.add();
}