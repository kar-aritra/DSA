// binary search

#include<iostream>
#include<vector>

using namespace std ;

int binarySearch(int arr[],int size,int target)
{
    int start =0;
    int end = size-1;
    int mid = start + (end-start)/2;
    while(start<=end)
    {
        int element = arr[mid];
        if(element == target )
        {
            return mid;
        }   
        else if(target <element)
        {
            end = mid -1;
        }
        else if(target>element )
        {
            start = mid +1;
        }
        mid = start + (end-start)/2;
    }
    return -1;
}
int main()
{
    int arr[]={2, 4, 6, 8, 10, 12, 16};
    int size =7;
    int target =16;
    int p = binarySearch(arr,size,target);
    if( p == -1)
    {
        cout<<"element not found";
    }
    else
    {
        cout<<"found at "<<p;
    }
}

// time complexity of binary search is O(log n)
// binary search is also known as divide and conquer technique