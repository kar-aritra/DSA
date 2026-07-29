// gfg solve

class Solution
{
public:
    // Function to sort an array using quick sort algorithm.
    void quickSort(int arr[], int low, int high)
    {
        // code here
        if (low >= high)
            return;
        int pI = high;
        int pivotEle = arr[high];
        int count = 0;
        for (int i = low; i < high; i++)
        {
            if (arr[i] <= pivotEle)
            {
                count++;
            }
        }
        int mainIndex = low + count;
        swap(arr[mainIndex], arr[pI]);
        pI = mainIndex;
        int i = low;
        int j = high;
        while (i < pI && j > pI)
        {
            while (arr[i] <= arr[pI])
            {
                i++;
            }
            while (arr[j] > arr[pI])
            {
                j--;
            }
            if (i < pI && j > pI)
            {
                swap(arr[i], arr[j]);
            }
        }
        quickSort(arr, low, pI - 1);
        quickSort(arr, pI + 1, high);
    }

public:
    int partition(int arr[], int low, int high)
    {
        // Your code here
    }
};
// my way 
