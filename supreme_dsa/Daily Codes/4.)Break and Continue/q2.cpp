//normal question on continue
#include<iostream>
using namespace std ;
int main()
{
    for(int i =0; i<5; i ++)
    {
        if (i==2)
        {
            //cout<<"if condiiton reached"<<endl;
            continue;// it continues the loop basically by skipping the next lines 
                    //  of the current part its present in. 
        }
        else
        {
            cout<<i<<endl;
        }
    }
}