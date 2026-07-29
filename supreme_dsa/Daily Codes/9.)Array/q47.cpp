// pass by value in vector 

#include<iostream>
#include<vector>
using namespace std ;

void value(vector<int> arr)
{
    arr[1]=879;
}
int main()
{
    vector<int> arr{1,2,3,4};
    int n = arr.size();// dont use the sizeof logic in vector as it doesnt work 
    // well here 
    cout<<"before calling function =";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    value(arr);
    cout<<"after calling function =";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    //so basiaclly the change is done in the copy , so vector normally is pass by value
    
    return 0;
}