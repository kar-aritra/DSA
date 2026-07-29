#include<iostream>
#include<algorithm>
using namespace std ;

int partition(int arr[], int l, int r)
{
    int x = arr[r], i = l;
    for (int j = l; j <= r - 1; j++)
    {
        if (arr[j] < x)
        {
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[i], arr[r]);
    return i;
}

int kthSmallest(int arr[], int l, int r, int k)
{
    int index = partition(arr, l, r);
    if (index - l == k - 1)
        return arr[index];
    if (index - l > k - 1)
        return kthSmallest(arr, l, index - 1, k);
    return kthSmallest(arr, index + 1, r, k - index + l - 1);
}
int main()
{
    int arr []={2,2,2,2,1,1,2,1,1,5,4,7};
    int size =sizeof(arr)/sizeof(arr[0]);
    int k = 12 ;
    int l = 0;
    int r =size -1 ;
    cout << kthSmallest(arr,l,r,k);

}