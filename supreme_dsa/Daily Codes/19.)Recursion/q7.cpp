// print all elements of an array
#include<iostream>
#include<vector>
using namespace std ;

void printEle(vector<int>arr, int n)
{
    if(n==-1)
    {
        return;
    }
    printEle(arr,n-1);
    cout<<arr[n]<< " ";
}

int main()
{
    vector<int> arr ;
    int n ;
    cout<<"enter the size of array = ";
    cin>> n ;
    for(int i=0; i<n ; i++)
    {
        int element ;
        cin>>element ;
        arr.push_back(element );
    }
    printEle(arr,n-1);

    return 0;
}