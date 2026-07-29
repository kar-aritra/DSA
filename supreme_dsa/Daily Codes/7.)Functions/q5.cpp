//write  a function of student and grade problem
#include<iostream>
using namespace std;

int gradeSolver(int marks)
{
    if(marks>=90)
    {
        cout<<"O Grade"<<endl;
    }
    else if(marks>=80)
    {
        cout<<"E Grade"<<endl;
    }
    else if(marks>=70)
    {
        cout<<"A Grade"<<endl;
    }
    else if (marks>=60)
    {
        cout<<"B Grade"<<endl;
    }
    else if (marks >=50)
    {
        cout<<"C Grade"<<endl;
    }
    else
    {
        cout<<"F Grade"<<endl;
    }
}
int main()
{
    int SubjectScore;
    cout<<"Enter your Subject Score"<<endl;
    cin>>SubjectScore;

    gradeSolver(SubjectScore);
    return 0;
}