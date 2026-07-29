// function overloading

#include<iostream>
using namespace std ;

class Maths{
    public:
        int solve(int a , int b )
        {
            cout<<"first solve"<<endl;
            return a+b ;
        }
        int solve(int a , int b , int c )
        {            
            cout<<"second solve"<<endl;
            return a+b+c;
        }
        int solve(int a,double b)
        {
            cout<<"third solve"<<endl;
            return a+b+10;
        }
        int solve(int a , float b )
        {
            cout<<"4th solve"<<endl;
            return a+b;
        }
};

int main()
{
    Maths obj ;
    cout<<obj.solve(3,7)<<" "<<obj.solve(5,8,12)<<endl;
    cout<<obj.solve(4,6.8)<<endl;
    cout<<obj.solve(6,7.9f);// so yaha f likhne se chaal gaya 
    // in function overloading don't change the return type just change
    // the number of parameters or the type of the parameters

    return 0;
}