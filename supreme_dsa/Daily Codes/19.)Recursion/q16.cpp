// binary search in recursion
#include<iostream>
#include<vector>
using namespace std ;

int binaryRecurse(vector<int>& arr , int& target , int start , int end)
{
    // base case mai return hi karna hai 
    if(start>end)
    {
        return -1;
    }
    int mid = start +(end-start)/2;
    if(arr[mid]==target)
    {
        return mid;
    }
    else if(arr[mid]>target)
    {
        end= mid -1 ;
        return binaryRecurse(arr,target,start,end);
    }
    else if(arr[mid]<target)
    {
        start = mid + 1 ;
        return binaryRecurse(arr,target,start,end);
        // yaha pe function se value nikalna hai toh return toh karna hi padega 
    }
}

int main()
{
    vector<int> arr;
    int size;
    cout << "array size=";
    cin >> size;
    for (int i = 0; i < size; i++)
    {
        int ele;
        cin >> ele;
        arr.push_back(ele);
    }
    int target ;
    cout<<"enter the target element =";
    cin>> target ;
    int start =0;
    int end = size -1 ;
    cout<<binaryRecurse(arr,target,start,end);
}
// 47:57