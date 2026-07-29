//alphabet palindrome pyramid 
//A
//ABA
//ABCBA
//ABCDCBA
//ABCDEDCBA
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
            int ans = col+1;
            char ch= ans +'A'-1;
            cout<<ch;
        }
        //for reverse of numbers
        for(int col=0; col<row; col++)
        {
            int ans = row - col ;
            char ch = ans +'A'-1;
            cout<<ch;
        }
        cout<<endl;
    }
}