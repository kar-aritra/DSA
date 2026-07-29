// n-queens problem
#include<iostream>
#include<vector>
using namespace std ;

bool isSafe(vector<vector<char>>& board , int& n , int row , int col)
{
    // checking same row
    int i=row;
    int j=col;
    while(j>=0)
    {
        if(board[i][j]=='Q')
        {
            return false ;
        }
        else
        {
            j--;
        }
    }
    i=row;
    j=col;
    // checking upper left diagonal
    while(i>=0 && j>=0)
    {
        if(board[i][j]=='Q')
        {
            return false ;
        }
        else
        {
            i--;
            j--;
        }
    }
    // checking lower left diagonal
    i=row;
    j=col;
    while(i<n && j>=0)
    {
        if(board[i][j]=='Q')
        {
            return false ;
        }
        else
        {
            i++;
            j--;
        }
    }
    // pura traverse hogaya so its true
    return true ;
}

void printOut(vector<vector<char>>& board , int& n)
{
    for(int i=0; i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl<<endl;
}

void recurse(int col , vector<vector<char>>& board , int& n)
{
    if(col>=n)
    {
        printOut(board,n);
        return;
    }
    for(int row=0;row<n;row++)
    {
        if(isSafe(board,n,row,col))
        {
            board[row][col]='Q';
            recurse(col+1,board,n);
            board[row][col]='-';
        }
    }
}

int main()
{
    int n ;
    cout<<"enter the value of n =";
    cin>>n;
    int col=0;
    vector<vector<char>>board(n,vector<char>(n,'-'));
    recurse(col,board,n);

    return 0;
}
// revisit this lecture dc-4 when u have studied map
