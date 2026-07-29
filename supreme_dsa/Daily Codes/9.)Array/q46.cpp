//2d-array of int with 5 rows and 5 columns , initialized with -8

#include<Iostream>
#include<vector>
using namespace std ;

int main()
{
    int row =5;
    int col =5;
    vector<vector<int> >arr(row, vector<int>(col, -8));

    //printing the 2-d array
    for(int i=0;i<arr.size();i++)//arr.size()= no of rows
    {
        for(int j=0;j<arr[i].size();j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}