// factorial finder
#include <iostream>
using namespace std;

int factorialFinder(int num)
{
    int sum = 1;
    
        for (int i = 1; i <= num; i++)
        {
            sum = sum * i;
        }
        return sum;
    
}
int main()
{
    int n;
    cout << "enter the numeber=" << endl;
    cin >> n;

    int ss = factorialFinder(n);
    cout << ss;
}