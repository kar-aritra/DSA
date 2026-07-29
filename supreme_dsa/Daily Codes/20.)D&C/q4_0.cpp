// rat maze problem
#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isSafe(int maze[][4], vector<vector<bool>> &visited, int i, int j,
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

void ratSolver(int maze[][4], vector<vector<bool>> &visited, int i, int j,
               vector<string> &ans, string output, int row, int col)
{
    if (i == row - 1 && j == col - 1)
    {
        ans.push_back(output);
        return;
    }
    // down
    if (isSafe(maze, visited, i + 1, j, row, col))
    {
        visited[i + 1][j] = true;
        ratSolver(maze, visited, i + 1, j, ans, output + 'D', row, col);
        // backtrack
        visited[i + 1][j] = false;
    }
    // left
    if (isSafe(maze, visited, i, j - 1, row, col))
    {
        visited[i][j - 1] = true;
        ratSolver(maze, visited, i, j - 1, ans, output + 'L', row, col);
        visited[i][j - 1] = false;
    }
    // right
    if (isSafe(maze, visited, i, j + 1, row, col))
    {
        visited[i][j + 1] = true;
        ratSolver(maze, visited, i, j + 1, ans, output + 'R', row, col);
        visited[i][j + 1] = false;
    }
    // up
    if (isSafe(maze, visited, i - 1, j, row, col))
    {
        visited[i - 1][j] = true;
        ratSolver(maze, visited, i - 1, j, ans, output + 'U', row, col);
        visited[i - 1][j] = false;
    }
}

int main()
{
    int maze[4][4] = {{1, 0, 0, 0},
                      {1, 1, 0, 1},
                      {1, 1, 0, 0},
                      {0, 1, 1, 1}};
    int row = 4;
    int col = 4;
    if (maze[0][0] == 0)
    {
        cout << "no answer ";
        return 0;
    }
    vector<vector<bool>> visited(row, vector<bool>(col, false));
    // starting index
    visited[0][0] = true;
    int i = 0;
    int j = 0;
    vector<string> ans;
    string output = "";
    ratSolver(maze, visited, i, j, ans, output, row, col);
    for (auto p : ans)
    {
        cout << p << " ";
    }
    cout << endl;
    if (ans.size() > 0)
    {
        cout << "total paths = " << ans.size();
    }
    else
    {
        cout << "no paths exists";
    }

    return 0;
}