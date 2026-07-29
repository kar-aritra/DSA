//find triplet sum
#include<iostream>
#include<vector>
using namespace std ;

int main()
{
    vector<int>arr{10,20,30,40,50,60,70,80};
    vector<int>ans;

    int check=80;
    
    for(int i =0; i<arr.size(); i++)
    {
        for(int j=i+1; j<arr.size(); j++)
        {
            for(int k = j+1; k<arr.size(); k++)
            {
                int element = arr[i]+arr[j]+arr[k];
                if(element == check )
                {
                    cout<<"element pair is="<<"("<<arr[i]<<","<<arr[j]<<","<<arr[k]<<")"<<endl;
                }
            }
        }
    }

    //return 0;
    
}