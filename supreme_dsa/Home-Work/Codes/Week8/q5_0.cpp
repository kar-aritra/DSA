// quick sort end element as a pivot
#include<iostream>
using namespace std ;

int pivot(int arr[], int s , int e )
{
    int pI=e ;
    int pivotEle=arr[e];
    int count =0;
    for(int i=s;i<e;i++)
    {
        if(arr[i] <= pivotEle)
        {
            count ++;// 3
        }
    }
    int mainIndex = s+count;
    swap(arr[mainIndex],arr[pI]);
    pI=mainIndex;
    int i=s ;
    int j=e ;
    while(i<pI && j>pI)
    {
        while(arr[i]<=arr[pI])
        {
            i++;
        }
        while(arr[j]>arr[pI])
        {
            j--;
        }
        if(i<pI && j> pI)
        {
            swap(arr[i],arr[j]);
        }
    }
    return pI;
}

void quickSort(int arr[] , int s , int e )
{
    if(s>=e)
    {
        return ;
    }
    int p = pivot(arr,s,e);
    quickSort(arr,s,p-1);
    quickSort(arr,p+1,e);
}

int main()
{
    int arr[]={8,8,8,1,4,4,4,4,2,6,5};
    int n = 11;
    int s =0;
    int e =n-1 ;
    quickSort(arr,s,e);
    for(auto p: arr)
    {
        cout<<p<<" ";
    }

    return 0;
}