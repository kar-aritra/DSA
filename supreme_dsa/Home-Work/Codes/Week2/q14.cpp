// checking if prime or not
#include <iostream>
using namespace std;

bool checkPrime(int num)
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
    cout << "enter the number " << endl;
    cin >> n;

    bool isprime = checkPrime(n);
    if (isprime)
    {
        cout << n << "is prime" << endl;
    }
    else
    {
        cout << "not prime ";
    }

    return 0;
}