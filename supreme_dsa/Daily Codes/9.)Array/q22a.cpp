#include<iostream>
#include<vector>
using namespace std ;

int main()
{
    // directly putting all  the elements inside  a vector
    vector<int> arr{1,4,5,6,7,9};
    cout<<"values of arr= ";
    for(int i=0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    //putting size and intiliaze with a single value 
    vector<int> brr(10,-1);
    cout<<"values of brr= ";
    for(int i=0; i<brr.size(); i++)
    {
        cout<<brr[i]<<" ";
    }
    cout<<endl;
    int n;
    cout<<"enter the value of n= ";
    cin>>n;
    //initialising only with the size 
    vector<int> crr(n);
    cout<<"values of crr= ";
    for(int i=0; i<crr.size(); i++)
    {
        cout<<crr[i]<<" ";
    }

    return 0;
}