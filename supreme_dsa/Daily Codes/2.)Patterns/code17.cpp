// numeric hollow pyramid
//                   1
//                 1   2
//               1       3
//             1           4
//           1   2   3   4   5
#include <iostream>
using namespace std;
int main()
{
    int rownum;
    cin >> rownum;
    for (int row = 0; row < rownum; row++)
    {

        // this is for the spaces
        for (int col = 0; col < rownum - row - 1; col++)
        {
            cout << " ";
        }
        int start = 1;
        for (int col = 0; col < 2 * row + 1; col++)
        {
            if (row == 0 || row == rownum - 1)
            {
                if (col % 2 == 0)
                //for even cols
                {
                    cout << start;
                    start = start + 1;
                }
                else
                //for odd cols
                {
                    cout<<" ";
                }
            }
            else
            {
                if (col == 0)
                {
                    cout << 1;
                }
                else if (col == 2 * row )
                {
                    cout << row + 1;
                }
                else
                {
                    cout << " ";
                }
            }
        }
        cout<<endl;
    }
}
