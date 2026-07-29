// how to access the null termination in string

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str ;
    cout<<"enter =";
    getline(cin,str);// using getline so that we can take inputs of entire statements 
    cout<<"full string "<<str <<endl;
    cout<<str[3]<<endl;
    cout<<"the value of the terminating character="<<(int)str[6]<<endl;// so that we 
    // can access the ascii value of \0 , assuming the entered string if of length 6
    cout<<"size of the string ="<<str.size();// use size() function to find the
    // length of string as it is eventually kind of vector of characters

    return 0;
}
