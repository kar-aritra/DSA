// butterfly pattern
//*                 *
//* *             * *
//* * *         * * *
//* * * *     * * * *
//* * * * * * * * * *
//* * * * * * * * * *
//* * * *     * * * *
//* * *         * * *
//* *             * *
//*                 *
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the value of n";
    cin >> n;

    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j <= i; j++)
        {
            cout << "*";
        }
        // spaces
        for (int j = 0; j < 2 *(n-i-1); j++)
        {
            cout << " ";
        }
        // other first part
        for (int j = 0; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }
         // spaces
        for (int j = 0; j < 2 * i; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

// #include<iostream>
// using namespace std ;
// int main()
// {
//     int n ;
//     cin >>n;
//     for(int i=0; i<n/2; i++)
//     {
//         for(int j =0; j<=i;j++)
//         {
//             cout<<"* ";
//         }
//         //for spaces
//         for(int j=0; j<n-2*i-2;j++)
//         {
//             cout<<"  ";
//         }
//         //again top stars
//         for(int j =0; j<=i;j++)
//         {
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
//     for(int i=0; i<n/2; i++)
//     {
//         for(int j=0;j<n/2-i;j++)
//         {
//             cout<<"* ";
//         }
//         //bottom spaces
//         for(int j=0; j<2*i;j++)
//         {
//             cout<<"  ";
//         }
//         for(int j=0;j<n/2-i;j++)
//         {
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }