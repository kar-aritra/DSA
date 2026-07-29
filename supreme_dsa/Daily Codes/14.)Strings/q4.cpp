// actual differrence between char array and string

#include<iostream>
#include<string.h>

using namespace std ;

int main()
{
    char space[100] ;
    string str ;
    // for char 
    space[0] ='l';
    space[1]='o';
    space[2]='\0';
    space[3]='v';
    space[4]='e';
    space[5]='b';
    space[6]='a';
    space[7]='\0';
    space[8]='b';
    cout<<"for character="<<space ;

    // for string 
    str.push_back('l');
    str.push_back('o');
    str.push_back('\0');
    str.push_back('v');
    str.push_back('e');
    str.push_back('b');
    str.push_back('a');
    str.push_back('\0');
    str.push_back('b');
    str +="vv";
    cout<<endl<<"for string ="<<str <<endl;
    // In C++, std::string objects manage strings differently from character
    // arrays (char[]). One key difference is that std::string objects handle null
    // terminators ('\0') internally, while with character arrays, you need to
    // manually manage them. In your code, you're using std::string and pushing
    // characters onto it using push_back(). When you append characters to a
    // std::string, you don't need to explicitly include the null terminator ('\0')
    // at the end of the string. The std::string class handles null termination
    // automatically. When you output a std::string object using cout, it knows where
    // the string ends because std::string objects internally maintain the size of the
    // string. So, in your code, even though you're pushing '\0' characters onto the
    // std::string object str, they're not necessary for termination. The std::string
    // class handles the termination itself, and cout will stop outputting characters
    // when it reaches the end of the string.
    for(int i=0; i<str.size(); i++)
    {
        cout<<str[i]<<" ";
    }
    cout<<str.size();
    return 0;
    // so technically speaking character array is like simple array , wheareas string
    // is kind of vector array of characters 
}