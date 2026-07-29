//form the number from the digits
#include<iostream>
using namespace std ;
int main()
{
    int digit[]={1,3,5,7};
    int ans =0;

    for(int i =0; i<4;i++)
    {
        ans = ans*10+digit[i];
    }
    cout<<ans<<endl;

    return 0;
}