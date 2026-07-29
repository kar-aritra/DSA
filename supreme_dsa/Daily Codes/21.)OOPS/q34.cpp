// global vs local 

#include<iostream>
using namespace std ;
int x = 45 ;
int main()
{
    cout<< x << endl;
    int x = 56 ;
    cout<< x << endl;
    cout<<::x<<endl;// accessing global variable here 
    {
        int x = 67 ;
        cout<<x<<endl;
        cout<<::x<<endl;// can only access global variable with this 
    }

    return 0;
}