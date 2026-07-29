// change lower case to upper case

#include <iostream>
#include <string.h>
using namespace std;

void UpperCase(char name[])
{
    int s = strlen(name);
    int i = 0;
    while (i < s)
    {
        name[i] = name[i] - 'a' + 'A';
        i++;
    }
}

int main()
{
    char name[100];
    cout << "enter =";
    cin >> name;
    cout << "name  before =" << name << endl;
    UpperCase(name);
    cout << "name  after =" << name << endl;

    return 0;
}

// tc -O(n), scO(1)