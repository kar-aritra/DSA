//getting grade for each number between 1 and 100
#include<iostream>
using namespace std ;

char GetGrade(int marks)
{
    switch(marks/10)
    {
        case 10:
        case 9 :return 'O';
        break;
        case 8 : return 'E';
        break;
        case 7 : return 'A';
        break;
        case 6: return 'B';
        break;
        case 5: return 'C';
        break;
        default : return 'F';
    }
}
int main()
{
   // int score;
    //cout<<"Score in each subject :"<<endl;
    //cin >> score;

    //char finalGrade = GetGrade(score);
    //cout<<finalGrade;

    for(int i=0; i<=100; i ++)
    {
        char ans = GetGrade(i);
        cout<<"Grade for mark "<<i<<" is = "<<ans<<endl;
    }

    return 0;
}