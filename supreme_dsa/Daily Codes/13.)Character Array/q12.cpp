// replace all spaces with @

#include<iostream>
#include<string.h>
using namespace std ;

int replaceSpaces(char sentence[])
{
    int n = strlen(sentence);
    for(int i=0; i<n ; i++)
    {
        if(sentence[i]==' ')
        {
            sentence[i]='@';
        }
    }
}

int main()
{
    char sentence[100];
    cout<<"enter your sentence =";
    cin.getline(sentence , 50);
    cout<<"before function call=";
    cout<<sentence<<endl ;
    replaceSpaces(sentence);
    cout<<"after function call=";
    cout<<sentence ;

    return 0;
}