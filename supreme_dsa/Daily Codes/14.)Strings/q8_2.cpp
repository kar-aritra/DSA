// use of stoi and to_string

// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
#include<string>
using namespace std ;
int main() {
    // Write C++ code here
    vector<string>l={"1","2"};// used "" beacause each element in the vector is a string
    int p = stoi(l[1]);// used stoi to convert "1" which is a string element to an integer 
    cout<<p;
    return 0;
}