// palindrome 

#include<iostream>
#include<string.h>
using namespace std;

bool palindrome(char character[])
{
    int s = strlen(character);
    int i=0;
    int j=s-1 ;
    while(i<=j)
    {
        if(character[i]==character[j])
        {
            i++;
            j--;
        }
        else
        {
            return false ;
        }
    }
    return true ;
}

int main()
{
    char character[100];
    cout<<"enter the thing =";
    cin>>character ;
    bool a =palindrome(character);
    if(a)
    {
        cout<<"yes";
    }
    else
    {
        cout<<"no";
    }
    
    return 0;
}

// tc - o(n) sc -o(1)