//another format to write for loop

#include<iostream>
using namespace std ;
int main()
{
    int i =0;
    for(;;)//so it is not mandatory to write anything in the for-loop bracket except  
          // the semi-colons 
    {
        if(i<5)
        {
            cout<<i<<endl;
            i=i+1;
        }
    }
    return 0;
    //and also to write 2 conditions together in a for loop we have 
    //to use a backet like this for(int i=0; (i>0 && i<=10); i++). 
}
