// find if an array is sorted or not
#include <iostream>
#include <vector>
using namespace std;

void sortRecurse(vector<int> arr, int size, int i, bool &answer)
{
    // base case
    if(i==size-1)
    {
        return ;
    }
    if (arr[i] > arr[i + 1])
    {
        answer = false;
    }
    if (answer == true)
    {
        sortRecurse(arr, size, i + 1, answer);
    }
}

int main()
{
    vector<int> arr;
    int size;
    cout << "array size=";
    cin >> size;
    for (int i = 0; i < size; i++)
    {
        int ele;
        cin >> ele;
        arr.push_back(ele);
    }
    int i = 0;
    bool answer = true;
    sortRecurse(arr, size, i, answer);
    if(answer)
    {
        cout<<"sorted";
    }
    else
    {
        cout<<"no sorted";
    }

    return 0;
}
// 6:04