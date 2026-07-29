// merge sort
#include<iostream>
using namespace std ;

void merge(int * arr , int s , int e )
// can also write it like void merge(int arr[] , int s , int e )
{
    int mid = s + (e-s)/2;
    int len1 = mid-s+1;
    int len2 = e-mid;
    
    // dynamic array
    int * left = new int[len1];
    int * right = new int[len2];
    // copying here
    int k= s ;
    for(int i=0;i<len1;i++)
    {
        left[i]=arr[k];
        k++;
    }
    k=mid+1;
    for(int i=0;i<len2;i++)
    {
        right[i]=arr[k];
        k++;
    }
    int leftIndex=0;
    int rightIndex=0;
    int mainIndex=s;
    // merge logic 
    while(leftIndex<len1 && rightIndex<len2)
    {
        if(left[leftIndex]<=right[rightIndex])
        {
            arr[mainIndex++]=left[leftIndex++];
        }
        else
        {
            arr[mainIndex++]=right[rightIndex++];
        }
    }
    // for leftOver
    while(leftIndex<len1)
    {
        arr[mainIndex++]=left[leftIndex++];
    }
    while(rightIndex<len2)
    {
        arr[mainIndex++]=right[rightIndex++];
    } 
}

void mergeSort(int * arr , int s , int e )
{
    if(s>=e)
    {
        return ;
    }
    int mid = s + (e-s)/2;
    // left part 
    mergeSort(arr,s,mid);
    // right part 
    mergeSort(arr,mid+1,e);
    // merge call
    merge(arr,s,e);
}

int main()
{
    int array[]={2,1,3,1,2};
    int n =5;
    int s =0;
    int e = n-1;
    mergeSort(array,s,e);
    for(auto p: array)
    {
        cout<<p<<" ";
    }

    return 0;
}