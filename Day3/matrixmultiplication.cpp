#include<iostream>
using namespace std;

int main(){
    int a[3][3]={1,2,3,4,5,6,7,8,9};
    int b[3][3]={1,2,3,4,5,6,6,8,2};
    int c[3][3];
   
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            c[i][j] = 0;
           for(int k = 0; k <=2; k++) {
            c[i][j] += a[i][k] * b[k][j];
           }
           cout<<c[i][j]<<"\t";
        }
        cout<<endl;
    }
    
}