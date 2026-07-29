//pair sum
// find a pair that upon addition gives a value equal to sum 
#include<iostream>
#include<vector>
using namespace std ;

int find_sum(int sum ,vector<int> arr, vector<int> brr )
{
    for(int i=0;i<arr.size(); i++)
    {
        for(int j=0; j<brr.size(); j++)
        {
            int result = arr[i]+brr[j];
            if(result == sum)
            {
                cout<<"Resulting pair is="<<arr[i]<<","<<brr[j]<<endl;
            }
        }
    }
}

int main()
{
    vector<int>arr{1,3,5,7};
    vector<int>brr{2,4,6};

    int sum =9;
    find_sum(sum, arr ,brr);
}