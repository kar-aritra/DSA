// find all subsequences of a string 
#include<iostream>
#include<vector>
using namespace std ;

void sequenceRecurse(string s , string output , int i , vector<string>&v)
{
    if(i==s.size())
    {
        v.push_back(output);
        return ;
    }
    // exclude 
    sequenceRecurse(s,output,i+1,v);
    // include
    output.push_back(s[i]);
    sequenceRecurse(s,output,i+1,v);
}

int  main()
{
    string s ="";
    cout<<"enter the string=";
    cin>> s;
    string output ="";
    vector<string> v;
    int index =0;
    sequenceRecurse(s, output , index , v);
    for(auto p:v)
    {
        cout<<p<<endl;
    }
    cout<<"total nos="<<v.size();
    return 0;
}