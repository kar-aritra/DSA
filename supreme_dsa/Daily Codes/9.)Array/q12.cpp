//pass by value
#include<iostream>
using namespace std ;

int inc(int a )
{
    a++;
    cout<<"the value of a in inc block="<<endl;
    cout<<a<<endl;
}
int main()
{
    int a =16;
    inc(a);
    cout<<"the value of a in main function="<<endl;
    cout<<a;
}
// so in pass by value the effect is created on the copy of the 
// variable rather than its original value 