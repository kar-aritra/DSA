// how to take input in string

#include<iostream>
using namespace std;

int main() {
    string str;
    // str[0]='g';
    // str[1]='d';
    //n your code, you're attempting to assign characters to specific indices of the
    // std::string str using the [] operator. However, this method of assignment
    // won't work as expected because it doesn't actually resize the string or
    // allocate memory for it.
    // When you declare string str;, str is initially an empty string. When you try
    // to access str[0] or str[1] to assign values, you're attempting to modify
    // characters at positions that don't yet exist in the string. In C++,
    // accessing or modifying elements beyond the bounds of a string's current size
    // leads to undefined behavior, which in this case results in no visible output.
    // To achieve what you intend, you should use the push_back() function or 
    // concatenate characters using the += operator to add characters to the string:
    //cout<<str;
    str.push_back('l');
    str.push_back('o');
    str.push_back('v');
    str.push_back('e');
    cout<<"string ="<<str<<endl;
    str.pop_back();
    cout<<"new string ="<<str ;

    return 0;
}
