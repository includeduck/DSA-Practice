#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    const int dx[4] = {1, -1, 0, 0};
    const int dy[4] = {0, 0, 1, -1};

    bool dfs(vector<vector<char>>& board, vector<vector<bool>>& visited, int x, int y, string& word, int idx) 
    {
        if (x < 0 || x >= board.size() || y < 0 || y >= board[0].size()) return false;
        if (visited[x][y]) return false;
        if (board[x][y] != word[idx]) return false;
        if (idx == word.size() - 1) return true;

        visited[x][y] = true;

        for (int i = 0; i < 4; i++)
        {
            int nx = x + dx[i], ny = y + dy[i];
            if (dfs(board, visited, nx, ny, word, idx + 1))
            {
                return true;
            }
        }

        visited[x][y] = false;
        return false;
    }
    
    bool exist(vector<vector<char>>& board, string word) 
    {
        int m = board.size(), n = board[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (board[i][j] == word[0])
                {
                    if (dfs(board, visited, i, j, word, 0)) return true;
                }
            }
        }
        return false;
    }
};

int main() {
    Solution sol;

    vector<vector<char>> board =
    {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };

    string word1 = "ABCCED";
    string word2 = "SEE";
    string word3 = "ABCB";

    cout << boolalpha;
    cout << "Word " << word1 << ": " << sol.exist(board, word1) << endl;
    cout << "Word " << word2 << ": " << sol.exist(board, word2) << endl;
    cout << "Word " << word3 << ": " << sol.exist(board, word3) << endl;

    return 0;
}