#include<iostream>
using namespace std;

class Demo{
    private:
        int private_a;
    protected:
        int protected_a;
    public:
        Demo(){
            private_a = 10;
            protected_a = 20;
        }

        friend class F;
};

class F{
    public:
        void display(Demo &f){
            cout<<"Private data is "<<f.private_a<<endl;
            cout<<"Protected data is "<<f.protected_a<<endl;
        }
};

int main(){
    Demo d;
    // d.private_a;  private data can not access outside the class
    // d.protected_a; protected data can not accesss outside the class.only acessible in derived class
    F fri;
    fri.display(d);
}