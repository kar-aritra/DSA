// find if a char is present in a string or not
#include<iostream>
#include<string>
using namespace std;

void recurse(string s , char ch , int i , int size, int& index)
{
    if(i==size)
    {
        return ;
    }
    if(s[i]==ch)
    {
        index =i;
    }
    recurse(s,ch,i+1,size,index);
}

int main()
{
    string s="";
    cout<<"enter the string = ";
    cin>>s ;
    char ch ;
    cout<<"what u wanna find = ";
    cin>>ch;
    int i=0;
    int index = -1;
    recurse(s,ch,i,s.size(),index);
    if(index>=0)
    {
        cout<<"the place of "<<ch<<" is = "<<index;
    }
    else
    {
        cout<<"not found";
    }
}
// aagr by reference kaar sakte ho kaar lo , copy nahi hoga time baach jayega 
