#include <iostream>
using namespace std;

void towerOfHanoi(int n, char A, char C, char B)
{
    if (n == 0)
    {
        return;
    }
    towerOfHanoi(n - 1, A, B, C);
    cout << "Move disk " << n << " from rod " << A << " to rod " << C << endl;
    towerOfHanoi(n - 1, B, C, A);// edit
}
int main()
{
    int n;
    cout << "enter the value of n =";
    cin >> n;
    char A='A'; // target is to move from A
    char B='B'; // to C
    char C='C'; // with the help of B
    towerOfHanoi(n, A, C, B);
}