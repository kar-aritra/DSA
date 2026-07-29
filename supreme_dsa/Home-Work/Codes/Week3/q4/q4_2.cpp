//by swapping 
#include<iostream>
#include<vector>
using namespace std;

void MissingFinder(int *a, int n )
{
    int i=0;
    while(i<n)
    {
        int index=a[i]-1;
        if(a[i]!= a[index])
        {
            swap(a[i],a[index]);
        }
        else
        {
            ++i;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]!=i+1)
        {
            cout<<i+1<<" "<<endl;
        }
    }
}

int main()
{
    int n;
    int a []={3,3,3,3,3};
    n=sizeof(a)/sizeof(int);
    MissingFinder(a,n);
    return 0;
}