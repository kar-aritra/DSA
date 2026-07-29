// find length of a character 

#include<iostream>
using namespace std ;
int main()
{
    char name[100];
    cout<<"enter the name =";
    cin>> name ;
    int length =0;
    for(int i=0; i<100; i++)
    {
        if(name[i]==0)
        {
            break;
        }
        length ++;
    }
    cout<<"length of the name is="<<length ;

    return 0;
}