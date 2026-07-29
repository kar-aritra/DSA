// change lower case to upper case

#include<iostream>
#include<string.h>
using namespace std ;

void lowerCase(char name[])
{
    int s = strlen(name);
    int i=0;
    while(i<s)
    {
        if(name[i]>='a'&&name[i]<='z')
        {
            name[i]=name[i]-'a'+'A';
            i++;
        }
        else
        {
            i++;
        }
    }
}

int main()
{
    char name[100];
    cout<<"enter the thing =";
    cin>> name ;
    cout<<"before function ="<<name<<endl;
    lowerCase(name);
    cout<<"before function ="<<name;

    return 0;
}

// tc -O(n), scO(1)