// do right to left so time bach jayega
#include<iostream>
#include<string>
using namespace std ;

void recurse(string &s ,char ch , int index , int & ans )
{
    if(index<0)
    {
        return ;
    }
    if(s[index]==ch)
    {
        ans=index;
        return;
    }
    recurse(s,ch,index-1,ans);
}

int main()
{
    string s ="";
    cout<<"enter the string =";
    cin>>s ;
    char ch ;
    cout <<"enter the character ";
    cin>> ch ;
    int index =s.size()-1;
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
// we can also use strrchr to handle this question