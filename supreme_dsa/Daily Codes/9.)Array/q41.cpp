//min

#include<iostream>
#include<limits.h>
using namespace std ;

void find_min(int arr[][3], int row,int col)
{
    int p= INT_MAX;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            if(arr[i][j]<p)
            {
                 p=arr[i][j];
            }
        }
    }
    cout<<"smallest element ="<<p;
}

void printing_row_wise(int arr[][3],int row,int col)
{
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main()
{
    int arr[3][3];
    int row=3;int col=3;
    for(int i=0;i<row;i++)
    {
        for(int j=0; j<col; j++)
        {
            cin>>arr[i][j];
        }
    }

    printing_row_wise(arr,row,col);
    find_min(arr,row,col);

}