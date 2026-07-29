//classwork 
//1
//121
//12321
//1234321
#include<iostream>
using namespace std ;
int main()
{
    int rownum;
    cin>>rownum;
    for(int row =0; row<rownum; row++)
    {
        for(int col=0; col<row+1;col++)
        {
            cout<<col+1;
        }
        //for reverse of numbers
        for(int col=0; col<row; col++)
        {
            cout<<row-col;
        }
        cout<<endl;
    }
}