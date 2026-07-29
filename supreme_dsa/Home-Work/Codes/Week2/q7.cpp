// fancy pattern
//*
//*1*
//*121*
//*12321*
//*121*
//*1*
//*
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the value of n";
    cin >> n;
    cout << "*";
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "*";
        int c = 1;
        for (int j = 0; j < i + 1; j++)
        {
            cout << c++;
        }
        c = c - 2;
        // as c was incremented again last time
        for (int j = 0; j < i; j++)
        {

            cout << c--;
        }
        cout << "*";

        cout << endl;
    }
    int a = n - 1;
    for (int i = 0; i < a; i++)
    {
        cout << "*";
        int p = 1;
        for (int k = 0; k < a - i; k++)
        {
            cout << p++;
        }
        p=p-2;
        int z =p;
        for(int k=0;k<z; k++)
        {
            cout<<p--;
        }
        cout<<"*";
        cout<<endl;
    }
}

// #include<iostream>
// using namespace std ;
// int main()
// {
//     int n ;
//     cin>>n;
//     cout<<"*"<<endl;
//     for(int i=0;i<n;i++)
//     {
//         cout<<"*";
//         for(int j =0;j<i+1;j++)
//         {
//             cout<<j+1;
//         }
//         for(int j=0;j<i; j++)
//         {
//             cout<<i-j;
//         }
//         cout<<"*";
//         cout<<endl;
//     }
//     for(int i=0;i<n-1; i++)
//     {
//         cout<<"*";
//         for(int j=0;j<n-i-1;j++)
//         {
//             cout<<j+1;
//         }
//         int a=(n-i-2);
//         for(int j=0; j<n-i-2;j++)
//         {
//             cout<<a;
//             a=a-1;
//         }
//         cout<<"*"<<endl;
//     }
//     cout<<"*";
// }