#include<iostream>
using namespace std;
enum Day{sunday='A',monday,tuesday,wednesday,thursday,friday,saturday};

int main(){
    enum Day d;
    d = sunday;
    switch(d){
        case 65:
            cout<<"sunday";
            break;
        case 66:
            cout<<"monday";
            break;
        default:
            cout<<"invalid choice";
    }   

}

/****************************************************************************** */

//two elements can not be part of the two different enum
// #include <stdio.h>

// enum Cars{Mahindra, Jeep, BMW};

// enum Luxury_Cars{BMW, Ferrari, Mercedes_Benz};

// int main(){

//     return 0;

// }