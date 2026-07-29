// my approach

#include<iostream>
//#include<vector>
using namespace std ;

void wavePrint(int arr[][4],int row, int col )
{
    int i=0;
    int j=0;
    while(j<col)
    {
        if(j%2 ==0)
        {
            cout<<arr[i][j]<<" ";
            i++;
        }
        if(j%2 != 0)
        {
            cout<<arr[i][j]<<" ";
            i--;
        }
        if(i==row && j%2 == 0)
        {
            i=row-1;
            j++;
        }
        if(i==-1 && j%2 !=0)
        {
            j++;
            i=0;
        }
    }
}

int main()
{
    int row =3;
    int col =4 ;
    int arr[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    wavePrint(arr, row,  col );
    
    return 0;
}