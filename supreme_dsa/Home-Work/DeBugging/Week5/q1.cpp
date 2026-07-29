#include<iostream>
#include<string>
#include<vector>

using namespace std ;

string reverseWords(string s)
{
    vector<string> tmp;
    string str = "";
    for (int i = s.size()-1;i>=0; i--)
    {
        // if (s[i] == ' ')
        // {
        //     tmp.push_back(str);
        //     str = "";
        // }
        // else
            str += s[i];
    }
    tmp.push_back(str);
    return str;
}

int main()
{
    string s ="adw frg";
    string p = reverseWords( s );
    cout<< p ;
    
    return 0;
}