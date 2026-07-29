//find repeating element 

#include <iostream>
using namespace std;

int firstRepeated(int arr[], int n)
{
    // code here
    int l = 0;
    int h = n - 1;
    int ans;
    while (l < h)
    {
        if (arr[l] != arr[h])
        {
            h--;
        }
        else if (arr[l] == arr[h])
        {
            ans = arr[l];
            return ans;
            break;
        }
        else if (l == h)
        {
            l = l + 1;
            h = n - 1;
        }
    }
    return -1;
}
int main()
{
    int n = 7;
    int arr[n] = {1, 5, 3, 4, 3, 5, 6};
 
    int p = firstRepeated(arr, n);
    cout << p;
    
}