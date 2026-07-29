// hollow rectangle * * * * *
//                  *       *
//                  * * * * *
#include <iostream>
using namespace std;
int main()
{
    // loop for rows
    int rowcount, colcount;
    cout << "enter the number of rows" << endl;
    cin >> rowcount;
    cout << "enter the number of columns " << endl;
    cin >> colcount;

    for (int row = 0; row < rowcount; row++)
    {
        // condition to print all stars in first and last row
        if (row == 0 || row == rowcount - 1)
        {
            for (int col = 0; col < colcount; col++)
            {
                cout << "* ";
            }
        }
        else
        {
            // condition to print first and last star in the middle rows and space in b2in
            cout << "* ";
            for (int i = 0; i < colcount - 2; i++) // substracted by 2 as yhere is a first and a last star
            {
                cout << "  ";
            }
            cout << "* ";
        }
        cout << endl;
    }
}