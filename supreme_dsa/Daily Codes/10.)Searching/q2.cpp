//using binary search libraries in vector and array

#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main()
{
    // using in vector
    vector<int>v{2, 4, 6, 8, 10, 12, 16};
    if(binary_search(v.begin(),v.end(),3))
    {
        cout<<"element found";
    }
    else
    {
        cout<<"not found ";
    }

    //using in array
    // int arr[]={2, 4, 6, 8, 10, 12, 16};
    // int size = 7;
    // if(binary_search(arr, arr+size ,5))
    // {
    //     cout<<"found ";
    // }
    // else
    // {
    //     cout<<"not found ";
    // }
}
