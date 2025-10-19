#include<iostream>
using namespace std;

class Box{
    int length;
    public:
        Box(){
            length = 10;
        }   
        friend void printLength(Box);
};

void printLength(Box b){
    cout<<"Length of box is "<<b.length<<endl;
}

int main(){
    Box b;
    printLength(b);
}