// selection short

#include<iostream>
#include<vector>

using namespace std ;
int main()
{
    vector<int> arr{5,4,3,2,1};
    int n = arr.size();
    // main swap thing 
    // outer loop going to n-1
    for(int i=0; i<n-1; i++)
    {
        int minindex =i;
        // inner loop going from i+1 to  last index i.e. n-1
        for(int j=i+1; j<n; j++)
        {
            if(arr[j]<arr[minindex])
            {
                // new minindex
                minindex =j;
            }
        }
        // swap
        swap(arr[minindex],arr[i]);

        
    }

    //printing the vector
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}