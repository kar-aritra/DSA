// find last occurence of a character in a string
#include<iostream>
#include<string>
using namespace std ;

void recurse(string &s ,char ch , int index , int & ans )
{
    if(index==s.size())
    {
        return ;
    }
    if(s[index]==ch)
    {
        ans=index;
    }
    recurse(s,ch,index+1,ans);
}

int main()
{
    string s ="";
    cout<<"enter the string =";
    cin>>s ;
    char ch ;
    cout <<"enter the character ";
    cin>> ch ;
    int index =0;
    int ans =-1;
    recurse(s,ch,index,ans);
    if(ans==-1)
    {
        cout<<"not found";
    }
    else
    {
        cout<<"answer is = "<<ans;
    }

    return 0;
}