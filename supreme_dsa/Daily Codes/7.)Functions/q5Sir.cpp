// same question in sir's way
#include<iostream>
using namespace std ;

char GetGrade(int marks)
{
    if(marks>=90)
    {
        return 'O';
    }
    else if(marks>=80)
    {
        return 'E';
    }
    else if(marks>=70)
    {
        return 'A';
    }
    else if(marks>=60)
    {
        return 'B';
    }
    else if (marks >=50)
    {
        return 'C';
    }
    else
    {
        return 'F';
    }
}
int main()
{
    int score;
    cout<<"Score in each subject :"<<endl;
    cin >> score;

    char finalGrade = GetGrade(score);
    cout<<finalGrade;

    return 0;
}