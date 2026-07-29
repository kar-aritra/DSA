//flipped solid diamond
//              ***** *****
//              ****   ****
//              ***     ***
//              **       **
//              *         *
//              *         *
//              **       **
//              ***     ***
//              ****   ****
//              ***** *****
#include<iostream>
using namespace std ;
int main()
{
    int n;
    cin>>n;
    //upper structure 
    for(int row =0; row<n; row ++)
    {
        //upper left half pyramid 
        for(int col =0; col<n-row; col ++)
        {
            cout<<"*";
        }
        //upper space full pyramid
        for(int col =0; col<2*row+1; col++)
        {
            cout<<" ";
        }
        //upper right half pyramid 
        for(int col =0; col<n-row; col ++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    //lower structure
    for(int row=0; row<n; row ++)
    {
        //lower left half pyramid
        for(int col =0; col<row+1; col ++)
        {
            cout<<"*";
        }
        //lower space pyramid
        for(int col =0;col<2*n - 2*row -1; col++)
        {
            cout<<" ";
        }
        //lower right half pyramid
        for(int col =0; col<row+1; col ++)
        {
            cout<<"*";
        }
        cout<<endl;
    } 
}