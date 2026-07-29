//linear search in array
#include<iostream>
using namespace std ;

bool findKey(int arr[], int size , int key)
{
    for(int i=0;i<size ; i++)
    {
        if(arr[i] == key)
        {
            return true ;
        }
    }
    return false ;
}

int main()
{
    int arr [5]={1,2,3,5,7};
    int size =5;
    int key;
    cout<<"enter the number to find="<<endl;
    cin>>key;
    if(findKey(arr,size,key))
    {
        cout<<"found "<<endl;
    }
    else
    {
        cout<<"not found "<<endl;
    }

    return 0;
}