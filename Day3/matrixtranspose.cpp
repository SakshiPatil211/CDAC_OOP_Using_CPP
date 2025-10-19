#include<iostream>
using namespace std;

int main(){
    int a[3][3]={1,2,3,4,5,6,7,8,9};
    int c[3][3];
    
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            cout<< *(*(a+i)+j)<<"\t";
            //cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;

    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            *(*(c+i)+j) = *(*(a+j)+i);
            cout<< *(*(c+i)+j)<<"\t";
            // c[i][j]=a[j][i];
            // cout<<c[i][j]<<"\t";
        }
        cout<<endl;
    }
}
