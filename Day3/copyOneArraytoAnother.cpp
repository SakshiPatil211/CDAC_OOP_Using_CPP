#include<iostream>
using namespace std;

int main(){
    int a[5];
    cout<<"Enter the elemets of array"<<endl;
    for(int i =0;i<5;i++){
        cin>>*(a+i);
    }
    cout<<"Elemets are "<<endl;
    for(int i =0;i<5;i++){
        cout<<*(a+i)<<"\t";
    }
    int b[5];
    for(int i =0;i<5;i++){
        *(b+i)=*(a+i);
    }
    cout<<"Copied array"<<endl;;
    for(int i =0;i<5;i++){
        cout<<*(b+i)<<"\t";
    }
}