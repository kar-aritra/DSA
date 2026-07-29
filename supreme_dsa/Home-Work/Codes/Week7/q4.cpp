// palindrome checks Recursively
#include<iostream>
using namespace std;

void checkPal(string &a , int s , int e ,bool &yes)
{
    if(s>e)
    {
        return ;
    }
    if(a[s]!=a[e])
    {
        yes =false;
        return;
    }
    checkPal(a,s+1,e-1,yes);
}

int main()
{
    string a ="";
    cout<<"enter the string =";
    cin>> a;
    int s =0;
    int e =a.size()-1;
    bool yes =true;
    checkPal(a,s,e,yes);
    if(yes)
    {
        cout<<"yes palindrome";
    }
    else
    {
        cout<<"no";
    }

    return 0;
}
// tc -O(n)
// sc - O(n)