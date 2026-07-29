// can we access the null termination in string?

#include<iostream>
using namespace std ;
int main()
{
    string str ;
    cout<<"enter the =";
    cin>>str ;
    cout<<"your string ="<<str<<endl;
    cout<<str[3];
    cout<<endl<<str[6];
    
    return 0;
}

// using cin >> str to input a string. The >> operator reads input until it encounters
// whitespace (space, tab, newline, etc.). So, if you input a string with spaces, only
// the characters up to the first space will be stored in str, and the rest will be
// left in the input buffer. That's why we can access \0 here 