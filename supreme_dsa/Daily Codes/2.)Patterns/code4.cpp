//half pyramid *
//             * *
//             * * *
//             * * * *
#include<Iostream>
using namespace std ;
int main()
{
    int n;
    cout<<"enter the number of rows "<<endl;
    cin>>n;
    for(int row=0; row<n; row++)
    {
        for(int col=0; col<row+1; col++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}