// change upper case to lower case 

#include<iostream>
#include<string.h>
using namespace std ;

void lowerCase(char name[])
{
    int s = strlen(name );
    int i=0;
    while(i<s)
    {
        if(name[i]>='A' && name[i]<='Z')
        {
            name[i]=name[i]-'G'+'g';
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
    cout<<"enter =";
    cin>> name ;
    cout<<"before function ="<<name <<endl;
    lowerCase(name );
    cout<<"after ="<<name;
    
    return 0;
    
}

// tc -O(n), scO(1)