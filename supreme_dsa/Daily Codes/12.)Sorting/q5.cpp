// sorting in array
#include<iostream>
#include<algorithm>
using namespace std ;
int main()
{
    int arr[]={1,3,5,7,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    sort(arr,arr+n);
    for(int i=0; i<5; i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}
//  Sorting uses IntroSort, which is a combination of QuickSort, HeapSort and 
//  InsertionSort.
