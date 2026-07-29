// print all prime numbers from 1 to N

#include <iostream>
using namespace std;

bool checkprime(int num)
{
    for (int i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int n;
    cout << "enter the value of n" << endl;
    cin >> n;
    if (n > 2)
    {
        cout << "prime numebrs are " << endl;
        for (int i = 2; i <= n; i++)
        {
            bool isprime = checkprime(i);

            if (isprime)
            {
                cout << i << endl;
            }
        }
    }
    else
    {
        cout << "no  prime number is found here  " << endl;
    }
    return 0;
}