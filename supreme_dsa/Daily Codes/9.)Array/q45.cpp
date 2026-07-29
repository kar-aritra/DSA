//alternate way to initialize the array
#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    int row =3;
    int col=5;
    vector<vector <int> >arr(row, vector<int>(col,0));
    // basically initializing all the elements at 0
    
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