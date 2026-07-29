// leetcode 37
class Solution
{
public:
    bool isSafe(char &p, vector<vector<char>> &board, int &n, int row, int col)
    {
        // row
        for (int i = 0; i < n; i++)
        {
            if (board[row][i] == p)
            {
                return false;
            }
        }
        // col
        for (int i = 0; i < n; i++)
        {
            if (board[i][col] == p)
            {
                return false;
            }
        }
        // 3*3
        for (int i = 0; i < n; i++)
        {
            if (board[3 * (row / 3) + i / 3][3 * (col / 3) + (i % 3)] == p)
            {
                return false;
            }
        }
        return true;
    }
    bool solve(vector<vector<char>> &board, int &n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (board[i][j] == '.')
                {
                    for (char p = '1'; p <= '9'; p++)
                    {
                        if (isSafe(p, board, n, i, j))
                        {
                            board[i][j] = p;
                            bool ans = solve(board, n);
                            if (ans == false)
                            {
                                board[i][j] = '.';
                            }
                            else
                            {
                                return true;
                            }
                        }
                    }
                    // since saree isSafe galat hai
                    return false;
                }
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>> &board)
    {
        int n = board[0].size();
        solve(board, n);
    }
};
// 58:05