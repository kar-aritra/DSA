//move all negative elements to one side of the array
//by using dutch national flag algorithm, 2 pointer approach

#include<iostream>
#include<vector>
using namespace std ;

void NegativeSort(vector<int> &arr )
{
    int l=0;int h =arr.size()-1;
    while(l<h)
    {
        if(arr[l]<0)
        {
            l++;
        }
        else if(arr[h]>0)
        {
            h--;
        }
        else
        {
            swap(arr[l],arr[h]);
        }
    }
    
       //printing
     for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    vector<int> arr{1,2,-3,4,-5};
    NegativeSort(arr);
}

// for an array size formula is
// int size = sizeof(arr)/ sizeof(int);

