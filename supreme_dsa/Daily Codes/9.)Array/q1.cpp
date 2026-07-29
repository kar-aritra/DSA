//show address of an array
#include<iostream>
using namespace std;
int main()
{
    int arr[7];
    cout<<"first location of the array in hexadecimal "<<arr<<endl;
    cout<<&arr<<endl;//this also works
    return 0;
}