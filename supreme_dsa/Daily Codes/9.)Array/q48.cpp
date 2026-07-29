// pass by reference 

#include<iostream>
#include<vector>
using namespace std ;

void value(vector<int>& arr)
{
    arr[1]=879;
}
int main()
{
    vector<int> arr{1,2,3,4};
    int n = arr.size();
    cout<<"before calling the function =";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    value(arr);
    cout<<"after calling the function =";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    // so here the change is done in the original vector , due to & so its pass by 
    // refrerence 
    return 0;
}