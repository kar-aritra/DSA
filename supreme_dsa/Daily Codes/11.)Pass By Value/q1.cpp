//general syntax of pass by value code 
#include<Iostream>
using namespace std ;

void printNum(int a )
{
    cout<<"before incrementing="<< a <<endl;;
    a++;// so it changes the value of a only in the copy created in the function 
    cout <<"after incrementing="<< a <<endl;
}
int main()
{
    int a=5 ;
    cout <<"before function call="<<a<<endl;
    printNum(a);
    cout<<"after function call="<<a<<endl;// this value of a remains unchanged as this
                                          // copy remians as it is 

    return 0;// it is returning to the operating system 
}