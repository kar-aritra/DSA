// move all negative elements to one side of the array

#include <iostream>
#include <vector>
using namespace std;

void NegativeSort(vector<int> &arr)
{
    int s = arr.size();
    vector<int> temp1(s);
    vector<int> temp2(s);
    int count1 = 0;
    int count2 = 0;
    int j = 0;
    int k = 0;
    for (int i = 0; i < s; i++)
    {
        if (arr[i] < 0)
        {
            count1++;
            temp1[j] = arr[i];
            j++;
        }
        else
        {
            count2++;
            temp2[k] = arr[i];
            k++;
        }
    }

    for(int i =0; i<count1;i++)
    {
        arr[i]=temp1[i];
    }
    int p=count2-1;
    for(int i=count1;i<s;i++)
    {
        arr[i]=temp2[p];
        p--;
    }

    //printing
     for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    vector<int> arr{-1,-2,-3, -5,3};
    NegativeSort(arr);
}