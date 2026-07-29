#include <iostream>
using namespace std;

void print(int arr[], int n, int i)
{
    // base case
    if (i >= n)
    {
        return;
    }
    // cout << arr[i]<<"->";
    // baaki recursion sambhal lega
    print(arr, n, i + 1);
    // print (arr,n,++i);
    // print(arr,n,i++);
    // see copy page 59
    cout << arr[i]<<"->";
}

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int n = 5;
    int i = 0;
    print(arr, n, i);

    return 0;
}