// write the code for campare function

#include <iostream>
using namespace std;
bool compare(string a, string b)
{
    int i=0;
    int j=0;
    int p = a.size();
    int q = b.size();
    while(i<p && j<p)
    {
        if((int)a[i]==(int)b[j])
        {
            i++;
            j++;
        }
        else if((int)a[i]!=(int)b[j])
        {
            return false ;
        }
        if(i==p && j==p)
        {
            return true ;
        }
        else
        {
            false ;
        }
    }
}
int main()
{
    string a;
    cout << "enter a =";
    cin >> a;
    string b;
    cout << "enter b =";
    cin >> b;
    int c = compare(a, b);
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