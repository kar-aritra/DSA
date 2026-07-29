// character array
#include<iostream>
using namespace std ;
int main()
{
    // char ch[6] ={'B','A','B','B','A','R'}; this is 1 format 
    char ch[7]="babbar";// now we put 7 as size becoz the ch array needs an extra space
    // for '/0' termination also 
    char *p = ch ;
    cout << p ;
    // so the implementation of cout is different for int * and char * 
    return 0;
}