#include<iostream>
#include<cstring>
using namespace std ;

void replacePi(char input[])
{
    if (input[0] == '\0')
    {
        return;
    }
    if (input[0] == 'p' && input[1] == 'i')
    {
        int n = strlen(input);
        int i = 2;
        for (i = n + 1; i >= 2; i--)
        {
            input[i] = input[i - 2];
        }
        input[n + 2] = '\0';
        input[0] = '3';
        input[1] = '.';
        input[2] = '1';
        input[3] = '4';
        replacePi(input + 3);// waise toh 1 mai bhi chal jayega but 
        // 3 karne se code will be faster 
    }
    else
    {
        replacePi(input + 1);
    }
}
int main()
{
    char input[50]="pifcycccpctfcipi";
    replacePi(input );
    cout<<input;
}