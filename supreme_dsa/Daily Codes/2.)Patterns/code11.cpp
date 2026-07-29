//Hollow Diamond 
//              *
//             * *
//            *   *
//           *     *
//          *       *
//          *       *
//           *     *
//            *   *
//             * *
//              *
#include <iostream>
using namespace std ;
int main()
{
    int n ;
    cin>>n;
    //upper part
    for(int row =0; row<n; row ++)
    {
        //spaces of th upper part
        for(int col=0;col<n-row-1 ; col++)
        {
            cout<<" ";
        }
        //stars of the upper part
        for(int col =0;col<2*row+1; col++)
        {
            if(col == 0 || col==2*row  )
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
    //lower part
    for(int row=0; row<n; row ++)
    {
        //spaces
        for(int col =0; col<row ; col ++)
        {
            cout<<" ";
        }
        //stars
        for(int col =0; col <2* n - 2* row -1 ; col ++)
        {
            if(col == 0 || col == 2*n - 2*(row +1))
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}