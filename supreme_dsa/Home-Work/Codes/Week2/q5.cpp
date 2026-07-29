//fancy pattern #1
//********1********
//*******2*2*******
//******3*3*3******
//*****4*4*4*4*****

// #include<iostream>
// using namespace std ;
// int main()
// {
//     int n ;
//     cout<<"enter the value of n=";
//     cin>>n ;
//     for(int i=0; i<n ; i++)
//     {
//         // first stars 
//         for(int j=0; j<2*n-i; j++)
//         {
//             cout<<"*";
//         }
//         //numbers and stars
//         for(int j=0; j<i+1; j++)
//         {
//             if(j==i)
//             {
//                 cout<<i+1;
//             }
//             else
//             cout<<i+1<<"*";
//         }
//         // second stars 
//         for(int j=0; j<2*n-i; j++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }



#include<iostream>
#include<assert.h>
using namespace std ;
int main()
{
    int n ;
    cin>>n;
    assert(n<=9);//it means we cant put a value greater than 9 here 
    for(int i=0; i<n; i++)
    {
        //first stars
        for(int j=0; j<2*n-i-2; j++)
        {
            cout<<"*";
        }
    //numbers in the middle
    for(int j=0; j<i+1;j++)
    {
        cout<<i+1<<"*";
    }
        //last stars
        for(int j=0; j<2*n-i-3; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}