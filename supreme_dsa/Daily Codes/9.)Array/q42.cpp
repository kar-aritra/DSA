//transpose
#include<iostream>
using namespace std;

void make_transpose(int arr[][3],int row,int col,int transposeArr[][3])
{
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            // swap(arr[i][j],arr[j][i]);
            transposeArr[j][i]=arr[i][j];
        }
    }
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
    int row =3;
    int col=3;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            cin>>arr[i][j];
        }
    }

    int transposeArr[3][3];
    cout<<"older array="<<endl;
    printing_row_wise(arr,row,col);
    make_transpose(arr,row,col,transposeArr);
    cout<<"new array="<<endl;
    printing_row_wise(transposeArr,row,col);

}