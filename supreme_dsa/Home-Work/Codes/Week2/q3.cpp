// Numeric Palindrome Equilateral Pyramid
//                       1
//                     1 2 1
//                   1 2 3 2 1
//                 1 2 3 4 3 2 1
//               1 2 3 4 5 4 3 2 1

#include<iostream>
using namespace std ;
int main()
{
    int n ;
    cout<<"enter the value of n =";
    cin>>n;
    for(int i=0; i<n; i++ )
    {
        //spaces 
        for(int j= 1 ; j<n-i ; j++)
        {
            cout<<"  ";
        }
        //first number set
        for(int j=1; j<=i+1; j++)
        {
            cout<<j<<" ";
        }
        // second number set 
        for(int j=i; j>=1; j--)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
}


// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         // spaces
//         for (int j = 0; j < n - i; j++)
//         {
//             cout << "  ";
//         }
//         for (int j = 1; j <= i + 1; j++)
//         {
//             cout << j<<" ";
//         }
//         for (int k = i ; k >= 1; k--)
//         {
//             cout << k<<" ";
//         }

//         cout << endl;
//     }
// }