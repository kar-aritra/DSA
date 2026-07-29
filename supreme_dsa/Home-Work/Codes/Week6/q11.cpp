#include<iostream>
using namespace std ;
int main()
{
    char st[]="ABCD";
    for(int i=0; st[i]!='\0'; i++)
    {
        cout<<st[i]<<*(st)+i<<*(i+st)<<i[st]<<endl;
    }
    // when we do *(st)+i we essentially do for i=1 as *(st)=a +i
    // i.e. a + i (i=1)= 65+1 =66. 
    return 0;
}
// imp que