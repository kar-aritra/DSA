// custom comparator in character

#include <iostream>
#include <algorithm>
using namespace std;

static bool ganesh(char first, char second)// static likhna error nahi ayega 
{
    return first > second;
}

int main()
{
    string s = "aritra";
    sort(s.begin(), s.end(), ganesh);
    cout << s;

    return 0;
}