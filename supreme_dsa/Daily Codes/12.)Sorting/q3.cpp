// insertion sort

#include<iostream>
#include<vector>
using namespace std ;

void insertionSort(vector<int>arr , int s )
{
  for(int round = 1 ; round < s ; round ++)
  {
    int val = arr[round];
    int j = round -1 ;
    for(; j>=0; j--)
    {
      if(val<arr[j])
      {
        arr[j+1]=arr[j];
      }
      else
      {
        break;
      }
    }
    arr[j+1]=val;
  }

  //printing 
  for(int i=0; i<s ; i++)
  {
    cout<<arr[i]<<" ";
  }

}

int main()
{
  vector<int>arr{10,1,7,6,14,9};
  int s = arr.size();
  insertionSort(arr,s);

  return 0;
}

// insertion sort is used to sort an almost sorted array efficiently 
// real time example of insertion sort is arranging a pack of playing cards
// binary search can be used in insertion sort , known as binary insertion sort, where 
// number of comparisons can be reduced easily 