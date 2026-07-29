//numeric full pyramid
//                    1
//                  2 3 2
//                3 4 5 4 3 
//              4 5 6 7 6 5 4 
//            5 6 7 8 9 8 7 6 5 
#include<iostream>
using namespace std ;
int main()
{
    int rownum;
    cin>>rownum;
    for(int row =0; row<rownum; row ++)
    {
        // this is for the spaces 
        for(int col =0; col<rownum - row-1 ; col ++)
        {
            cout<<"  " ;
        }
        //this is for the serial numbers 
        for(int col =0; col<row+1; col++)
        {
            cout<<row+col+1<<" ";
        }
        // this is for the reversed numbers 
        for(int col =0; col<row; col ++)
        {
            cout<<2*row-col<<" ";
        }
        cout<<endl;

    }
}