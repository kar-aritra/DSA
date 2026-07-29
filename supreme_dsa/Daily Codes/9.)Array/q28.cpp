//pair sum but in a single array 
#include<iostream>
#include<vector>
using namespace std ;

int find_sum(int sum ,vector<int> arr )
{
    for(int i=0;i<arr.size(); i++)
    {
        //here j=i+1,so that the element doesnt add up with itself.
        for(int j=i+1; j<arr.size(); j++)
        {
            int result = arr[i]+arr[j];
            if(result == sum)
            {
                cout<<"Resulting pair is="<<arr[i]<<","<<arr[j]<<endl;
                
            }
        }
    }
}

int main()
{
    vector<int>arr{5,7,2,4,6,1,3};
   

    int sum =9;
    find_sum(sum, arr);
}