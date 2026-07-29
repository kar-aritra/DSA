// change upper case to lower case 

#include<iostream>
#include<string.h>

using namespace std ;

void UpperCase(char burger[])
{
    int i=0;
    int s = strlen(burger);
    while(i<s)
    {
        burger[i]=burger[i]-'K'+'k';
        i++;
    }
}

int main()
{
    char burger[100];
    cout<<"enter =";
    cin>>burger;
    cout<<"before function ="<<burger <<endl;
    UpperCase(burger);
    cout<<"after function ="<<burger ;

    return 0;
}

// tc -O(n), scO(1)
