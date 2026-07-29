// same question as q 12 just store and return the answer
// return all characters present in the string 
#include<iostream>
#include<vector>
using namespace std ;

void returnIndex(string& s , char& ch , int n , int i, vector<int>& answer)
{
    if(i==n)
    {
        return  ;
    }
    if(s[i]==ch)
    {
        answer.push_back(i);
    }
    returnIndex(s,ch,n,i+1,answer);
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
    vector<int>answer;
    returnIndex(s,ch,s.size(),i,answer);
    for(int i=0; i<answer.size();i++)
    {
        cout<<answer[i]<<"->";
    }

    return 0;
}