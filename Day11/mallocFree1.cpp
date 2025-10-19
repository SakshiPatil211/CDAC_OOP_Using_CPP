#include <iostream>
using namespace std;
 #include<stdlib.h>
class A {
    int a;
    // Constructor of class A
    public:
        A(){
            cout << "Constructor was Called!"
            << endl;
        }

        ~A(){
            cout<<"Destructor was called"<<endl;
        }
};
 

int main()
{
 
    // Create an object of class A using new operator
    A* ptr = new A();
    cout << "Object of class A was "
         << "created using new operator!"
         << endl;
    delete ptr;

    // Create an object of class A using malloc operator
    A* b = (A*)malloc(sizeof(A));
    cout << "Object of class A was "
         << "created using malloc()!"
         << endl;
    free(b);
    return 0;
}