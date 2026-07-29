/*This code tries to move all negative numbers to one side but
have some errors, can you spot those errors. Hint: Incomplete
conditions applied.*/

#include <iostream>
using namespace std;
void moveNegative(int arr[], int n)
{
    int i = 0, j = n - 1;
    while (i < j)
    {
        while (arr[i] < 0 && i < j)
        { // swap when a positive element is encountered
            i++;
        }
        while (arr[j] > 0 && j > i)
        { // swap when a negative element is encountered
            j--;
        }
        if (i < j)
        {
            swap(arr[i], arr[j]); // swap the elements
        }
    }
}
int main()
{
    int n = 27;
    int arr[n] = {2, -3, -1, 5, -4, 5, 6, 7, -1, -2, -3, -4, 2, 3, -1, 2, 3, 4, -1, -1, -1, -1, 4, 5, 6, 7, -8};
    moveNegative(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}