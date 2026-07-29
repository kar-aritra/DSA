// find unique element which occurs once only
#include <iostream>
#include <vector>
using namespace std;

int findunique(vector<int>arr)
{
    int ans=0;
    for(int i=0;i<arr.size();i++)
    {
        ans=ans^arr[i];//0 ^ num = num
    }
    return ans ;
}

int main()
{
    int n ;
    cout<<"enter the number of elements="<<endl;
    cin>>n;

    vector<int>arr(n);
    cout<<"enter the elements="<<endl;
    for(int i=0;i<arr.size();i++)
    {
        cin>>arr[i];
    }

    int uniqueElement=findunique(arr);
    cout<<"unique element is ="<<uniqueElement;

    return 0;
}
