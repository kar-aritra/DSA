//col-wise sum print 

#include<iostream>
using namespace std ;

void col_sum_print(int arr[][3], int row, int col)
{
    int sum,j=0;
    for(int i=0;i<row;i++)
    {
        sum =0;
        for(int j=0;j<col;j++)
        {
            int p=arr[j][i];
            sum=sum+p;
        }
        cout<<"sum of "<<j<<"th col ="<<sum<<" "<<endl;
        j++;
    }
    cout<<endl;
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
    cout<<"enter the elements="<<endl;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            cin>>arr[i][j];
        }
    }

    printing_row_wise(arr,row,col);
    col_sum_print(arr,row,col);

}