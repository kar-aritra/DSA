// Numeric Hollow Inverted Half Pyramid
// 1 2 3 4 5
// 2     5
// 3   5
// 4 5
// 5
// #include<iostream>
// using namespace std ;
// int main()
// {
//     int n ;
//     cout<<"enter the value of n=";
//     cin>>n;
//     for(int i =0; i<n; i++)
//     {
//         if( i == 0)
//         {
//             for(int j=1; j<=n; j++)
//             {
//                 cout<<j<<" ";
//             }
//         }
//         else if(i == n-1)
//         {
//             cout<<n;
//         }
//         else 
//         {
//             cout<<i+1<<" ";
//             //spaces 
//             for(int j =0 ;j<n-3-(i-1); j++)
//             {
//                 cout<<"  ";
//             }
//             cout<<n;
//         }
//         cout<<endl;
//     }
// }

// sir's method
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            if (j == i + 1 || j == n || i == 0)
            {
                cout <<j;
            }
            else
            {
                cout<<" ";
            }
        }
        cout << endl;
    }
}
