// small version of rat maze
class Solution
{
public:
    int dx[4] = {1, 0, 0, -1};
    int dy[4] = {0, -1, 1, 0};
    char dr[4] = {'D', 'L', 'R', 'U'};
    bool isSafe(vector<vector<int>> &maze, vector<vector<bool>> &visited, int i, int j,
                int row, int col)
    {
        if ((i >= 0 && i < row) && (j >= 0 && j < row) && (maze[i][j] == 1) && (visited[i][j] == 0))
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    void ratSolver(vector<vector<int>> &maze, vector<vector<bool>> &visited, int i, int j,
                   vector<string> &ans, string output, int row, int col)
    {
        if (i == row - 1 && j == col - 1)
        {
            ans.push_back(output);
            return;
        }
        for (int k = 0; k < 4; k++)
        {
            if (isSafe(maze, visited, i + dx[k], j + dy[k], row, col))
            {
                visited[i + dx[k]][j + dy[k]] = true;
                ratSolver(maze, visited, i + dx[k], j + dy[k], ans, output + dr[k], row, col);
                // backtrack
                visited[i + dx[k]][j + dy[k]] = false;
            }
        }
    }
    vector<string> findPath(vector<vector<int>> &maze, int n)
    {
        // Your code goes here
        int row = n;
        int col = n;
        vector<vector<bool>> visited(row, vector<bool>(col, false));
        visited[0][0] = true;
        vector<string> ans;
        string output = "";
        if (maze[0][0] == 0)
        {
            return ans;
        }
        ratSolver(maze, visited, 0, 0, ans, output, row, col);
        return ans;
    }
};

//{ Driver Code Starts.

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<vector<int>> m(n, vector<int>(n, 0));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> m[i][j];
            }
        }
        Solution obj;
        vector<string> result = obj.findPath(m, n);
        sort(result.begin(), result.end());
        if (result.size() == 0)
            cout << -1;
        else
            for (int i = 0; i < result.size(); i++)
                cout << result[i] << " ";
        cout << endl;
    }
    return 0;
}
