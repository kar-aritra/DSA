//2-d array with different no of column elements 
#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    vector<vector<int> > arr;// do remember to give spaces here 
                             //to avoid indentation error
    // in the outer vector (vectorInt) type data is pushed 
    // in the inner vector (int) type data is pushed 

    vector<int> a{1,3,5,7};
    vector<int> b{2,4,};
    vector<int> c{11,12,90};

    arr.push_back(a);
    arr.push_back(b);
    arr.push_back(c);

    //printing the 2-d array
    for(int i=0;i<arr.size();i++)//arr.size()= no of rows
    {
        for(int j=0;j<arr[i].size();j++)
            //no of columns = size of 0th element vector of arr,
            // and its value only when no of elements in the columns 
            //are same.
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}