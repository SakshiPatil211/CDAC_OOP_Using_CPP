#include<iostream>
#include<fstream>

using namespace std;

// int main(){
//     ifstream my_File("abc.txt");
//     my_File.close();
// }

 /*************************************************************************** */

//1. By Checking the File Object

// int main() {

//     // opening a text file for writing
//     ifstream my_file("example.txt");
//     if (!my_file) {

//     // print error message
//     cout << "Error opening the file." << endl;
//     // terminate the main() function
    
//     }

//     // close the file
//     my_file.close();
//     return 0;
// }

/******************************************************************************* */

//2. Using the is_open() Function

int main() {

    // opening a text file for writing
    ifstream my_file("example.txt");
    if (!my_file.is_open()) {
    cout << "Error opening the file." << endl;
	}
    // close the file
    my_file.close();
    return 0;
}

/************************************************************************** */