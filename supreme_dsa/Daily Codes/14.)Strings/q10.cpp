// converting character to integers

#include<iostream>
#include<vector>

using namespace std ;

int main()
{
    vector<int>l ;
    string s ="abcdef";
    for(int i=0; i<s.size(); i++)
    {
        char ch = s[i];
        int a = int(ch);
        l.push_back(a);
    }
    for(int i=0; i<l.size(); i++)
    {
        cout<<l[i]<<" ";
    }
    
    return 0;
}