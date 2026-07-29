// different functions in string 

#include<iostream>
using namespace std ;
int main()
{
    string str ;
    cout<<"enter string =";
    cin>> str ;
    cout<<"string ="<<str<<endl;
    // function to measure size of string 
    cout<<str.size()<<endl;
    cout<<str.length();

    cout<<endl<<"is it empty ="<<str.empty();// 0 means not empty , 1 = empty
    
    str.push_back('A');// to take inputs like we did in vector
    cout<<endl<<"after push_back="<<str<<endl;
    
    str.pop_back();// to remove last character from right side 
    cout<<"after pop_back="<<str<<endl;
    
    cout<<"substring function ="<<str.substr(0,8)<<endl;
    // in substr first number is the starting index of substring and second number is
    // the next n indexes of substring  ex- 0,8 means starting from and printing upto
    // next 8 indexes ,
    cout<<"substring function ="<<str.substr(8)<<endl;// here priting will start from
    // 8 th index, and since no terminal number is there , it will print to the last
    
    // compare function
    string a ="love";
    string b ="babber";// CHARACTER SINGLE quotation , string double quotation
    if(a.compare(b) !=0)
    {
        cout<<"not same "<<endl;
    }
    else
    {
        cout<<"same"<<endl;// here 0 means same , >0 means first character of string
        // a > first character of string b  and for <0 vice-versa, and if they are equal
        // we simply move on to next character
    }
    string x = "xyz";
    string y = "abc";
    cout<<"value is ="<< a.compare(b)<<endl;// answer 1 as x > a 
    string p ="abc";
    string q ="xyz";
    cout<<"value is ="<<b.compare(a)<<endl;// answer is -1 as a<x 
    string f = " bbbb";
    string g = "bbbba";
    cout<<"value is ="<<f.compare(g)<<endl;

    // find substring function
    string r = "hello i love dsa";
    string s = "asscasc";
    cout<<r.find(s)<<endl;// it will give the index at which the substring starts , 
    // counts spaces also 
    if(r.find(s)==string::npos)
    {
        cout<<"not found"<<endl;// so that we can return not found in case of
        // no substring
    }

    // replace substring 
    string sample = "DSA is love";
    string word = "ProblemSolving";
    sample.replace(0,3,word);// here we start from 0 index upto 3 indexes that's
    // why 'dsa' in sample is replaced by 'problemSolving' from word
    cout<<"answerr is ="<<sample <<endl;
    sample.replace(19, 2, 3, '!');// 19 means after 18(since it starts from 0)
    // indexes , replcaement starts from 19th index  exactlty , 2 means we will 
    // replace next 2  characters  , 3 is 3 times "!" will be repeated 
    cout<<sample<<endl;
    // in cplus plus.com see other replace formats also 

    // erase character 
    string ab ="this is an example brother";// so here upto 9 index nothing happens 
    // and i start erasing from 10 th index, upto the next 8 indexes are erased
    // including the 10th index and the rest is printed 
    ab.erase(10,8);
    cout<<ab<<endl;
    return 0;
}