//checking the intial size of vector
#include<iostream>
#include<vector>
using namespace std ;

int main()
{
    vector<int>arr;
    //int ans =(sizeof(arr)/sizeof(int));//compiler dependent result 
   // cout<<ans<<endl;

    cout<<arr.size()<<endl;// no of elements that are stored currently 
    cout<<arr.capacity()<<endl;//capacity returns the number the elements that can be
                               //stored in currently allocated storage .
    
    //insert 
    arr.push_back(3);
    arr.push_back(1);

    //print 
    for(int i =0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    // always start indexing of array from 0 else error aayega 

    //remove or delete 
    arr.pop_back();

    //print 
    for(int i =0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    //allocating size to the array
    vector<int>brr(10);//size of 10 is allocated
    cout<<"size of brr ="<<brr.size()<<endl;
    cout<<"capacity of brr="<<brr.capacity()<<endl;// here size and capacity are same 
                                                   // as all elements are initialized 
                                                   // to zero 

    //print 
    cout<<"elements of brr="<<endl;
    for(int i =0; i<brr.size(); i++)
    {
        cout<<brr[i]<<" ";
    }
    cout<<endl;

    //initializing the elements with non zero number 
    vector<int>srr(10,-1);

    //print 
    cout<<"elements of srr="<<endl;
    for(int i =0; i<srr.size(); i++)
    {
        cout<<srr[i]<<" ";
    }
    cout<<endl;

    //dynamically allocating the size 
    int n ;
    cout<<"enter the size="<<endl;
    cin>>n;
    vector<int>prr(n,-101);

    //print 
    cout<<"elements of prr="<<endl;
    for(int i =0; i<prr.size(); i++)
    {
        cout<<prr[i]<<" ";
    }
    cout<<endl;

    //initilizing all the elements directly
    vector<int>qrr{2,5,7,0};

    //print
    cout<<"elements of qrr="<<endl;
    for(int i =0; i<qrr.size(); i++)
    {
        cout<<qrr[i]<<" ";
    }
    cout<<endl;

    //check if qrr is empty or not 
    if(qrr.empty())
    {
        cout<<"qrr is empty";
    }
    else
    {
        cout<<"qrr is not empty";
    }
    //0 means not empty, 1 means empty

    return 0;
}