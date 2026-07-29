// gfg pe solve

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
        int i = low - 1;
        int j = low;
        while (j < pI)
        {
            if (arr[j] < arr[pI])
            {
                i++;
                swap(arr[j], arr[i]);
            }
            j++;
        }
        i++;
        swap(arr[i], arr[pI]);
        quickSort(arr, low, i - 1);
        quickSort(arr, i + 1, high);
    }

public:
    int partition(int arr[], int low, int high)
    {
        // Your code here
    }
};
// sir's solution
