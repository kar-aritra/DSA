//draw a solid rectangle of stars  * * * * *
//                                 * * * * *
//                                 * * * * *
#include<iostream>
using namespace std ;
int main()
{
    int row, col;
    int rownum, colnum;
    cout<<"enter the number of rows"<<endl;
    cin>>rownum;
    cout<<"enter the no of cols"<<endl;
    cin>>colnum;
    //first loop is outer 
    for(row =0; row<rownum; row ++)
    {
        //second loop is inner 
        for(col=0; col<colnum;col++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}