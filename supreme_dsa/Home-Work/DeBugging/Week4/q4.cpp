// bubble sort debug
#include<iostream>
using namespace std ;

void bubbleSort(int arr[], int n)
{
    for (int i = 0; i <= n - 2; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    // printing 

    for(int i=0; i<n ; i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    int arr[]={10,1,7,6,14,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    bubbleSort( arr,  n);

    return 0;
}