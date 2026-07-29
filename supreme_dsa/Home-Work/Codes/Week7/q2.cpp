// reverse a string

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

void recurse(string& s , int start , int e )
{
    if(start>=e)
    {
        return ;
    }
    swap(s[start],s[e]);
    recurse(s,start+1,e-1);
}

int main()
{
    string s ="";
    cout<<"enter the string ";
    cin>> s ;
    int start =0;
    int e = s.size()-1;
    recurse(s,start,e);
    cout<<"our reverse string "<<s;

    return 0;
}
// tc =O(N/2)=O(N)
// sc =O(n) // see page 61