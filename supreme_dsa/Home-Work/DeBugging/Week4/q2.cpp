// q2

#include <iostream>
using namespace std;
int ceilIndex(int arr[], int n, int target)
{
    int left = 0;
    int right = n - 1;
    int ceil = -1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target)
            {
                ceil= mid;
                return ceil;
            }
        else if (arr[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            ceil = mid;
            right = mid - 1;
        }
    }

    return ceil;
}
int main()
{
    int arr[] = {2, 3, 4, 10, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;
    cout << "enter =";
    cin >> target;
    int result = ceilIndex(arr, n, target);
    cout << result;
}