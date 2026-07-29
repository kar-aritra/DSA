// a quick question 
#include<iostream>
using namespace std ;
int main()
{
    char name[10]= "SherBano";
    char *cptr = &name[0];
    cout <<" value of *name = "<< *name << endl;
    cout << " value of name = "<< name << endl;
    cout <<" value of name + 2 = "<< name + 2 << endl;
    // same as cptr + 2 
    cout << " value of &name = "<< &name<<endl;
    cout << " value of *(name + 3 ) = "<< *(name + 3 )<<endl;
    cout << " value of cptr = "<< cptr << endl;
    cout << " value of &cptr = "<< &cptr << endl;
    cout <<" value of *(cptr + 3 ) = "<< *(cptr + 3 )<<endl;
    cout <<" value of (cptr +2)="<< (cptr +2 )<<endl;
    // cptr full char array dega , so cptr +2 will give the printing
    // from 2nd index(i==2) to jaab taak '/0' null character nahi milta 
    // taab taak 
    cout << " value of *cptr = "<< *cptr << endl;
    cout << " value of cptr + 18 = "<< cptr + 18 << endl;

    return 0;
}