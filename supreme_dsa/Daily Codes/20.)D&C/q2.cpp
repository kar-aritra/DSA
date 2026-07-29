// quick sort
#include<iostream>
using namespace std ;

int pivot(int arr[], int s , int e )
{
    int pivotIndex=s;
    int pivotEle=arr[s];
    int count=0;
    for(int i=s+1;i<=e;i++)
    {
        if(arr[i]<=pivotEle)
        {
            count++;
        }
    }

    int rightIndex = s + count;
    swap(arr[pivotIndex],arr[rightIndex]);
    pivotIndex=rightIndex;
    int i=s;
    int j=e;
    while(i<pivotIndex && j>pivotIndex)
    {
        while(arr[i]<=pivotEle)
        {
            i++;
        }
        while(arr[j]>pivotEle)
        {
            j--;
        }
        if(i<pivotIndex && j>pivotIndex)
        {
            swap(arr[i],arr[j]);
        }
    }
    return pivotIndex;
}

void quickSort(int arr[], int s , int e )
{
    if(s>=e)
    {
        return ;
    }
    // find pivot 
    int p=pivot(arr,s,e);
    // left ->pivot
    quickSort(arr,s,p-1);
    // right -> pivot
    quickSort(arr,p+1,e);
}

int main()
{
    int arr[] = {8,8,8,1,4,4,4,4,2,6,5};
    int n = 11 ;
    int s = 0;
    int e =n-1 ;
    quickSort(arr,s,e);
    for(auto p: arr)
    {
        cout<<p<<" ";
    }

    return 0;
}