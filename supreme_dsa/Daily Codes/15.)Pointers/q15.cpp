// pointer in char 
#include<iostream>
using namespace std ;
int main()
{
    char ch = 'k';
    char *cptr = &ch ;
    cout << cptr ;
    // so it will be printing from k until it finds null character 
    // so it prints garbage value .
    return 0;
}