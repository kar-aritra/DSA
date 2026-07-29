// n-queens problem more optimised approach
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std ;

unordered_map<int,bool>rowCheck;
unordered_map<int,bool>upperLeftDiagonal;
unordered_map<int,bool>lowerLeftDiagonal;

bool isSafe(vector<vector<char>>& board , int& n , int row , int col)
{
    if(rowCheck[row]==true)
    {
        return false ;
    }
    if(upperLeftDiagonal[n-1+col-row]==true)
    {
        return false;
    }
    if(lowerLeftDiagonal[row+col]==true)
    {
        return false;
    }
    return true;
    // // checking same row
    // int i=row;
    // int j=col;
    // while(j>=0)
    // {
    //     if(board[i][j]=='Q')
    //     {
    //         return false ;
    //     }
    //     else
    //     {
    //         j--;
    //     }
    // }
    // i=row;
    // j=col;
    // // checking upper left diagonal
    // while(i>=0 && j>=0)
    // {
    //     if(board[i][j]=='Q')
    //     {
    //         return false ;
    //     }
    //     else
    //     {
    //         i--;
    //         j--;
    //     }
    // }
    // // checking lower left diagonal
    // i=row;
    // j=col;
    // while(i<n && j>=0)
    // {
    //     if(board[i][j]=='Q')
    //     {
    //         return false ;
    //     }
    //     else
    //     {
    //         i++;
    //         j--;
    //     }
    // }
    // // pura traverse hogaya so its true
    // return true ;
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
            rowCheck[row]=true;
            upperLeftDiagonal[n-1+col-row]=true;
            lowerLeftDiagonal[row+col]=true;
            recurse(col+1,board,n);
            rowCheck[row]=false;
            upperLeftDiagonal[n-1+col-row]=false;
            lowerLeftDiagonal[row+col]=false;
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
