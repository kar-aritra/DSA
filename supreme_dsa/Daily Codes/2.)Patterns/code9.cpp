// inverted pyramid  * * * * *
//                    * * * *
//                     * * *
//                      * *
//                       *
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {

        if (i == 0)
        {
            for (int j = 0; j < n; j++)
            {
                cout << "* ";
            }
        }
        else
        {
            for (int j = 0; j < n+i; j++)
            {
                if(j<i)
                {              
                    cout<<" ";
                }
                else if(j<n && j>=i)
                {
                    cout<<"* ";
                }
                else
                {
                    cout<<" ";
                }
            }
            
        }
        cout<<endl;
    }
}