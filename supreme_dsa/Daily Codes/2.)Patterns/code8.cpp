//full pyramid *
//            * *
//          *  *  *
#include<iostream>
using namespace std ;
int main()
{
    int rowcount ;
    cout<<"enter the number of rows "<<endl;
    cin>>rowcount ;
    for (int row =0; row < rowcount ; row ++)
    {
        for( int col =0; col<rowcount-row; col++)
        {
            cout<<" ";
        }
        for(int col=0; col<row+1 ; col++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}