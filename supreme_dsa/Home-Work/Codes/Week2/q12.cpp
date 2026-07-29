//given numeber is even or odd 
#include<iostream>
using namespace std ;

bool checkEvenOdd(int num)
{
    if(num%2==0)
    {
        return true;
    }
    return false;
}

int main()
{
    int num;
    cout<<"enter the numeber you want to check"<<endl;
    cin>>num;

    bool even = checkEvenOdd(num);
    if(even)
    {
        cout<<"given number is even";
    }
    else
    {
        /* code */cout<<"given numebr is odd";
    }
    
    

    return 0;

}