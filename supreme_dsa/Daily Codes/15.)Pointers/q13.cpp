// charactar array all at once 
#include<iostream>
using namespace std ;
int main()
{
    char ch[10]="Babbar";
    char * c = ch ;

    cout << " value of *ch = "<< *ch << endl;
    cout << " value of ch = "<<ch <<endl;
    cout<< " value of ch[0] = "<<ch[0]<< endl;
    cout << " value of &ch = "<< &ch << endl;
    // cout << &ch[3]<<endl;

    cout <<" value of c = "<< c << endl;
    cout <<" value of *c = " << *c << endl;// *c = ch[0] ka value
    // *c = *(c + 0 )=c[0]
    cout <<" value of &c = "<< &c << endl;
    
    return 0;
}