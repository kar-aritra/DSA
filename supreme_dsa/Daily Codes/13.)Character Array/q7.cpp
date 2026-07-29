// delimiter in character
#include<iostream>
using namespace std ;
int main()
{
    char name[100];
    cout<<"enter the name =";
    cin.getline(name , 40 ,'6');// HERE ',' 'small alphabet' 'capital alphabet' 
    // 'special symbol like @ ' 'numbers' basically every keyboard works
    cout<<"your name ="<<name ;

    return 0;
}