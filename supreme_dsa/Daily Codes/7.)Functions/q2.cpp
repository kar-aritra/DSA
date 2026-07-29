//function to add 2 numbers 
#include<iostream>
using namespace std ;

// function declaration 
int add(int  a , int b );
// function is declared + defined here
int add(int a , int b )
{
    int result = a +b;
    return result;// return is a keyword by which we return the 
   // return a +b; // value and stop the execution of the function
                  // Any code written in the function below the 
                  // return keyword will not be executed.
}
// and this function should always be mentioned above the main 
// function otherwise the compiler can't detect it .So if we want 
// to run the function by putting it below the main function.We
// should declare the function first above the main function.
int main()
{
    int a ;
    cout<<"enter the value of a :"<<endl;
    cin>>a;

    int b;
    cout<<"enter the value of b :"<<endl;
    cin>>b;

    int sum =add(a,b);// this is a pass by value syntax as copy 
                      

    return 0;
}