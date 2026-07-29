// hollow inverted half pyramid
//           * * * * * *
//           *       *
//           *     *
//           *   *
//           * *
//           *
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        if (i == 0)
        {
            for (int j = 0; j < n; j++)
            {
                cout<<"* ";
            }
        }
        else if(i==n-1)
        {
            cout<<"* ";
        }
        else
        {
            cout<<"* ";
            for(int j=1; j< n-i-1 ; j++)
            {
                cout<<"  ";
            }
            cout<<"* ";
        }
        cout<<endl;
    }
}
/*sirs solution 
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == 0 || j == 0 || j == n - i - 1)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }
}*/