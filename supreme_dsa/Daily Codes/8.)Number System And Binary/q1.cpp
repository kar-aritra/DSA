// // decimal  to binary 
// #include<iostream>
// #include<cmath>
// using namespace std;

// int DecimalToBinary(int n)
// {
//     int binaryNo=0;
//     int i=0;
//     while(n>0)
//     {
//         int bit =n%2;
//         binaryNo=  binaryNo + bit*pow(10,i) ;
//         i++;
//         n=n/2;
//     }
//     return binaryNo;
// }
// int main()
// {
//     int n ;
//     cout<<"Enter the number you want to convert = "<<endl;
//     cin>>n;

//     int binary=DecimalToBinary(n);
//     cout<<"your binary number is = "<<endl;
//     cout<<binary;
// }

//


#include<iostream>
using namespace std;

int decimalToBinary(int n) {
    int binary = 0;
    int place = 1;  // place represents 1, 10, 100, etc.
    
    while (n > 0) {
        int bit = n % 2;
        binary += bit * place;
        place *= 10;
        n /= 2;
    }
    return binary;
}

int main() {
    int n;
    cout << "Enter the number = ";
    cin >> n;
    cout << "The binary is " << decimalToBinary(n) << endl;
}

