// Left Traingle Star Pattern
//*
//**
//***
//****

#include <iostream>
using namespace std;

int main()
{
    // size of the triangle
    int size;
    cout<<"enter the size of the triangle=";
    cin>>size;
    // loop to print the pattern
    for (int i = 0; i < size; i++)
    {
        // print column
        for (int j = 0; j <= i; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    return 0;
}