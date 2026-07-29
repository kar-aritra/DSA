// find all subsequences of a string
#include<iostream>
#include<string>
using namespace std ;

void permute(string& a , int i)
{
    if(i>=a.size())
    {
        cout<<a<<" ";
    }
    for(int j=i; j<a.size();j++)
    {
        swap(a[i],a[j]);
        permute(a,i+1);
        // backtracking
        swap(a[i],a[j]);
    }
}

int main()
{
    string a="abc";
    int i=0;
    permute(a,i);

    return 0;
}
// tc-O(n*n!)
// sc -O(n)