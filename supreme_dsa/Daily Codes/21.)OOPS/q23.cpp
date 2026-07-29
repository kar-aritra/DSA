// dynamic array create kaaro

#include<iostream>
using namespace std ;
int main()
{
    int n=5 ;
    int m = 3;
    int**arr=new int* [n];
    for(int i=0; i<n;i++)
    {
        arr[i]= new int[m];
    }
    // arr[n][m] is formed ; n->>row ,m->>col
    for(int i=0; i<n;i++)
    {
        for(int j=0; j<m;j++)
        {
            cout<< arr[i][j]<<" ";
        }
        cout<<endl;
    }
    // delete 2-D array // 1-d array ex-->> delete[]arr;
    for(int i=0; i<n;i++)
    {
        delete[]arr[i];
    }
    delete []arr;
    return 0;
}