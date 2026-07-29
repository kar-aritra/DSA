// //print digits of a number 
// #include<iostream>
// using namespace std ;

// int print(int  num)
// {
//     int p;
//     while(num!=0)
//     {
//         p=num%10;
//         cout<<p<<endl;
//         num=num/10;
//     }
// }
// int main()
// {
//     int num ;
//     cout<<"enter the number = ";
//     cin>> num;
//     print(num);
    
// }
// //in correct order 
#include<iostream>
using namespace std ;
int main()
{
    int num;
    cout<<"enter the numeber = ";
    cin>>num;
    // reversing 
    int rem=0;
    while(num!=0)
    {
        rem = rem*10+num%10;
        num=num/10;
    }
    // cout<<rem;
    //now printing the digits
    int rem1;
    while(rem!=0)
    {
        rem1 = rem%10;
        rem=rem/10;
        cout<<rem1<<" "<<endl;;
    }

    return 0;

}