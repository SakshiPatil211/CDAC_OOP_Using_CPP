/*CASE 1: WHEN COMPILER DEFINES ITS OWN COPY FOR ASSIGNMENT OPERATOR () WHICH WILL ARISE THE PROBLEM OF MEMORY LEAKAGE AS 
WELL AS DANGLING POINTER SITUATION*/


#include<iostream>
using namespace std;
#include<string.h>
class string1
{
	int len;
	char* ptr;
	public:
		string1(char * sptr){
	        len=strlen(sptr);
	        ptr=new char[len+1];
	        strcpy(ptr,sptr);
        }

		~string1()
		{
			cout<<"destructor is called\n";
			if(ptr)
			{
			    delete[] ptr;
			    ptr=NULL;
		    }
		}
        void display()
        {
	        cout<<"length is "<<len<<endl;
	        cout<<"string is "<<ptr<<endl;
        }
};

int main()
{
	string1 s1("abc");
	{
	    string1 s2("axyz");
	    s2=s1;//s2.operator=(s1)
    }
	s1.display();
}