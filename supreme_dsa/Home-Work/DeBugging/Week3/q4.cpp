/*This code attempts to print elements (only once) which appear
more than one time. Can you spot the error in the code*/

#include <iostream>
#include <cstring>
using namespace std;

void printDuplicates(int arr[], int n)
{
    int freq[n + 1];
    memset(freq, 0, sizeof(freq)); // initialize the frequency array to 0
    bool flag = false;             // added a flag to check if there are no duplicate elements
    for (int i = 0; i < n; i++)
    {
        freq[arr[i]]++;
        if ((freq[arr[i]]) > 1 && freq[arr[i]]<3)
        {
            flag = true;
            cout << arr[i] << " ";
        }
    }
    if (!flag)
    {
        cout << "No duplicate elements";
    }
}

int main()
{
    int n =26;
    int arr[n] = {3, 2, 1, 2, 2, 3,4,4,4,4,4,6,7,7,8,9,2,1,3,4,5,6,3,2,7,4};
    printDuplicates(arr, n);
    return 0;
}