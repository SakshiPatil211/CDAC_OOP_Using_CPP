#include<iostream>
using namespace std;

int main(){
    for(int i =0;i<=4;i++){
        for(int j=0;j<=i;j++){
            cout<<"*"<<"\t";
        }
        cout<<endl;
    }

    cout<<endl;

    for(int i =0;i<=4;i++){
        for(int j=0;j<=i;j++){
            cout<<i<<"\t";
        }
        cout<<endl;
    }

    cout<<endl;

    for(int i =1;i<=5;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    

}
