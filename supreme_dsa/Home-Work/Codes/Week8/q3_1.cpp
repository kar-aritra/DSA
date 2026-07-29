// do the same by using gap concept
#include<iostream>
using namespace std ;

void merge(int arr1[], int arr2[] , int n1 , int n2 )
{
    int total_count = n1+n2 ;
    int gap = (total_count/2)+(total_count%2);
    while(gap>0)
    {
        int i=0; int j = gap;
        while(j<total_count)
        {
            if(j<n1 && arr1[i]>arr1[j])
            {
                swap(arr1[i],arr1[j]);
            }
            if(j>=n1 && i<n1 && arr1[i]>arr2[j-n1])
            {
                swap(arr1[i],arr2[j-n1]);
            }
            if(j>=n1 && i>=n1 && arr2[i-n1]>arr2[j-n1])
            {
                swap(arr2[i-n1],arr2[j-n1]);
            }
            i++;j++;
        }    
        if(gap>=1)
        {
            gap =0;
        }
        else
        {
            gap = gap/2;
        }
    }
}

int main()
{
    int arr1[]={1,3,5,7};
    int arr2[]={2,4,6,8,10};
    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    merge(arr1,arr2,n1,n2);
    for(auto p : arr1)
    {
        cout << p<<" ";
    }
    for(auto q : arr2)
    {
        cout<< q << " ";
    }

    return 0;
}