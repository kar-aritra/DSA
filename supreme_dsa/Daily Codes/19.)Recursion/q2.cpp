// printing numbers in reverse 
#include<iostream>
using namespace std ;

void printingNumbers(int n)
{
    if(n==0)
    {
        return;
    }
    // always have to use return in base case , 1-2 cases chorke
    cout<<n<<" " ; 
    printingNumbers(n-1);

}

int main()
{
    int n ;
    cout<<"enter the value of n =";
    cin>>n ;

    printingNumbers(n);

    return 0;
}
