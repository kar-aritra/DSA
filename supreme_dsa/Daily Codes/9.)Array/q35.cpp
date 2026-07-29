//taking row-wise 

#include<iostream>
using namespace std ;

void printing_row_wise(int arr[][3],int row,int col)
//always remember to declare matrix in this way in fucntion
//arguments. we can leave empty only first [] in array else all 
//other [] has to be filled. 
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
    int arr[4][3];
    int row=4;int col=3;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            cin>>arr[i][j];
        }
    }

    printing_row_wise(arr,row,col);
    return 0;
}