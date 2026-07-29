// pointers in character , another way tp write
#include<iostream>
using namespace std ;
int main()
{
    char name[10]="Aritra";
    char *ptr = "Aritra";// this is a bad practise 
    cout << ptr ;

    return 0;
}