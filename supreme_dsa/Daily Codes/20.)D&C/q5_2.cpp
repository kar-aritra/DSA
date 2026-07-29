// leetcode 51
class Solution {
public:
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
    }
    void printOut(vector<vector<char>>& board , int& n , vector<vector<string>>& ans)
    {
        vector<string>temp;
        for(int i=0; i<n;i++)
        {
            string output ="";
            for(int j=0;j<n;j++)
            {
                output.push_back(board[i][j]);
            }
            temp.push_back(output);
        }
        ans.push_back(temp);
    }
    void recurse(int col , vector<vector<char>>& board , int& n , vector<vector<string>>& ans)
    {
        if(col>=n)
        {
            printOut(board,n,ans);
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
                recurse(col+1,board,n,ans);
                rowCheck[row]=false;
                upperLeftDiagonal[n-1+col-row]=false;
                lowerLeftDiagonal[row+col]=false;
                board[row][col]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<char>>board(n,vector<char>(n,'.'));
        vector<vector<string>>ans;
        int col=0;
        recurse(col,board,n,ans);
        return ans ;
    }
};
// tc-O(n!)
// sc-O(n)