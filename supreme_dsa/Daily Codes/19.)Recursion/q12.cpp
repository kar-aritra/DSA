// return all characters present in the string 
#include<iostream>
using namespace std ;

void returnIndex(string& s , char& ch , int n , int i)
{
    if(i==n)
    {
        return ;
    }
    if(s[i]==ch)
    {
        cout<<i<<" ";
    }
    returnIndex(s,ch,n,i+1);
}

int main()
{
    string s ="";
    cout<<"enter ur string =";
    cin>>s ;
    char ch ;
    cout<<"enter the character = ";
    cin>>ch ;
    int i=0;
    returnIndex(s,ch,s.size(),i);
}