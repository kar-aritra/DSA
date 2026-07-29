// null character in the end of the string

#include<iostream>
using namespace std ;
int main()
{
    char name[100];
    cout<<"enter ur name =";
    cin>> name ;// since we are taking a string here , the last index after the input 
    // will be filled by a null value indicating termination 
    for(int i=0; i< 7; i++)
    {
        cout<<" value of"<<i<<"th index ="<<name[i]<<endl;
    }

    // converting the value of 6 th character index into integer value
    int val = (int)name[6];
    cout<<"value of 6 th index ="<<val;

    return 0;
}