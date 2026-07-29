// sort function  in vector

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std ;

int main()
{
    vector<int> arr{10,2,4,3,7,6,9};
    sort(arr.begin(),arr.end());
    for(int i=0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}