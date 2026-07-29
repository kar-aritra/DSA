// fancy pattern #2
//           1
//           2*2
//           3*3*3
//           4*4*4*4
//           4*4*4*4
//           3*3*3
//           2*2
//           1
#include <iostream>
using namespace std;
int main()
{
    int rownum;
    cin >> rownum;
    for (int row = 0; row < rownum / 2; row++)
    {
        for (int col = 0; col < row + 1; col++)
        {

             if (col == row)
            {
                cout << row + 1;
            }
            else
            {
                cout << row + 1 << "*";
            }
        }
        cout << endl;
    }
    for (int row = rownum / 2; row < rownum; row++)
    {
        for (int col = 0; col < rownum - row; col++)
        {
            if(col == row+col*2-rownum +1)
            {
                cout<<rownum-row;
            }
            else
            {
                cout<<rownum-row<<"*";
            }
        }
        cout<<endl;
    }
}