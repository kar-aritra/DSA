// merge 2 sorted arrays by inplace/ gap method
#include<iostream>
#include<vector>
using namespace std ;

void merge(int arr1[], int arr2[], int n1 , int n2 , vector<int>& temp)
{
    int i=0; int j=0;
    while(i<=n1-1 && j<=n2-1)
    {
        if(arr1[i]<=arr2[j])
        {
            temp.push_back(arr1[i]);
            i++;
        }
        else
        {
            temp.push_back(arr2[j]);
            j++;
        }
    }
    while(i<=n1-1)
    {
        temp.push_back(arr1[i++]);
    }
    while(j<=n2-1)
    {
        temp.push_back(arr2[j++]);
    }
}

int main()
{
    int arr1[]={1,2,3,6,7,23,45};
    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    int arr2[]={4,5,9,12,13,24};
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    vector<int>temp;
    merge(arr1,arr2,n1,n2,temp);
    for(auto p:temp)
    {
        cout<<p<<" ";
    }

    return 0;
}