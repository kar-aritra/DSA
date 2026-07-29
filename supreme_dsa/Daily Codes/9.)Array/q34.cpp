//matrix printing
#include<iostream>
using namespace std;
int main()
{
    int arr[3][3]={{1,2,3},{4,6,8},{3,5,0}};
    //row wise printing
    for(int i =0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"  ";
    cout<<endl;
    //column wise printing
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }
    
}