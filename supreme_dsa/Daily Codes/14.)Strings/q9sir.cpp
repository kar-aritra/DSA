// optimised code by sir

#include <iostream>
using namespace std;
bool compareString(string a, string b)
{
    if (a.length() != b.length())
        return false;

    for (int i = 0; i < a.length(); i++)
    {
        if (a[i] != b[i])
        {
            return false;
        }
    }

    return true;
}
int main()
{
    string a;
    cout << "enter a =";
    cin >> a;
    string b;
    cout << "enter b =";
    cin >> b;
    int c = compareString(a, b);
    if(c)
    {
        cout<<"same";
    }
    else
    {
        cout<<"diff";
    }

    return 0;
}