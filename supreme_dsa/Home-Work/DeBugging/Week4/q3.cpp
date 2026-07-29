// q3

#include <iostream>
using namespace std;

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;
        int j = i + 1;
        for (; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
    //printing 
    
    for(int i=0; i< n; i++)
    {
        cout<< arr [i] << " ";
    }
}

int main()
{
    int arr[] = {10, 1, 4, 8, 5, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    selectionSort(arr, n);

    return 0;
}