// inverted half pyramid 1 2 3 4 5
//                       1 2 3 4
//                       1 2 3
//                       1 2
//                       1
#include<iostream>
using namespace std;
int main()
{
    int rowcount;
    cout << "enter the number of rows " << endl;
    cin >> rowcount;
    for (int row = 0; row < rowcount; row++)
    {
        for (int col = 0; col < rowcount - row ; col++)
        {
            cout << col + 1 << " ";
        }
        cout << endl;
    }
}