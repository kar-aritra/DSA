// fancy pattern # 2
// 1
// 2*3
// 4*5*6
// 7*8*9*10
// 7*8*9*10
// 4*5*6
// 2*3
// 1
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the value of n";
    cin >> n;
    int c = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            if (j == i)
            {
                cout << c;
                c++;
            }
            else
            {
                cout << c++ << "*";
            }
        }
        cout << endl;
    }
    int l =2*n-1;
    for (int i = 0; i < n; i++)
    {
        int a = n - i;
        int p;
        
        if(i==0)
        {
             p = c - a ;
        }
        else
        {
            p=p-l;
            l=l-2;
        }
        
        for (int k = 0; k < a; k++)
        {
            if (k ==n- i-1)
            {
                cout << p++;
            }
            else
            {
                cout << p++<<"*";
            }
        }
        cout << endl;
    }
}
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int num = 1;
//     // for upper pert
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < i + 1; j++)
//         {
//             if (j != i)
//             {
//                 cout << num << "*";
//                 num = num + 1;
//             }
//             else
//             {
//                 cout << num;
//                 num = num + 1;
//             }
//         }
//         cout << endl;
//     }
//     int start = num - n;
//     // cout<<start;

//     // for lower part
//     for (int i = 0; i < n; i++)
//     {
//         int k = start;
//         for (int j = 0; j <= n - i - 1; j++)
//         {
//             if (j != n - i - 1)
//             {
//                 cout << k<<"*";
//                 k = k + 1;
//             }
//             else
//             {
//                 cout << k;
//                 k = k + 1;
//             }
//         }
//         start = start - (n - i - 1);
//         cout << endl;
//     }
// }