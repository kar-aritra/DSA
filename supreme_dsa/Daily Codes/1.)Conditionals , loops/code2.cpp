// multiple condiitons code
#include <iostream>
using namespace std;
int main()
{
    int marks;
    cout << "enter the marks" << endl;
    cin >> marks;
    if (marks >= 90)
    {
        cout << "O grade" << endl;
    }
    else if (marks >= 80)
    {
        cout << "E grade" << endl;
    }
    else if (marks >= 70)
    {
        cout << " A grade" << endl;
    }
    else if (marks >= 60)
    {
        cout << "B grade" << endl;
    }
    else if (marks >= 50)
    {
        cout << "C grade " << endl;
    }
    else if (marks >= 40)
    {
        cout << "Passed";
    }
    else
    {
        cout << "Failed ";
    }
    return 0;
    // if 1 condition gets executed then the rest don't get 
    // executed after executing one condition the pointer of the 
    // programm comes to line number 36th bracket directly .
}