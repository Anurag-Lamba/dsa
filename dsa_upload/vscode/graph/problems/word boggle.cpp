#include <bits/stdc++.h>
using namespace std;

bool dfs(vector<vector<char>> &board, int n, int m, int h[], int v[], string &target, int index, int sx, int sy, vector<vector<bool>> &visited)
{
    for (int i = 0; i < 8; i++)
    {
        int a = sx + h[i];
        int b = sy + v[i];
        if (a < 0 || a >= n || b < 0 || b >= m || visited[a][b] || board[a][b] != target[index])
        {
            continue;
        }
        visited[a][b] = true;
        if (index + 1 == target.size() || dfs(board, n, m, h, v, target, index + 1, a, b, visited))
        {
            visited[a][b] = false;
            return true;
        }
        visited[a][b] = false;
    }
    return false;
}
void func(vector<vector<char>> &board, string &target, vector<pair<int, int>> &mp, vector<string> &res, vector<vector<bool>> &visited)
{
    int n = board.size();
    int m = board[0].size();
    int h[] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int v[] = {-1, 0, 1, -1, 1, -1, 0, 1};
    for (auto i : mp)
    {
        int index = 1;
        visited[i.first][i.second] = true;
        if (target.size() == 1 || dfs(board, n, m, h, v, target, index, i.first, i.second, visited))
        {
            visited[i.first][i.second] = false;
            res.push_back(target);
            return;
        }
        visited[i.first][i.second] = false;
    }
    return;
}
vector<string> wordBoggle(vector<vector<char>> &board, vector<string> &dictionary)
{
    // Code here
    vector<string> res;
    vector<pair<int, int>> mp[256];
    for (int i = 0; i < board.size(); i++)
    {
        for (int j = 0; j < board[0].size(); j++)
        {
            mp[int(board[i][j])].push_back({i, j});
        }
    }
    vector<vector<bool>> visited(board.size(), vector<bool>(board[0].size(), false));
    for (int i = 0; i < dictionary.size(); i++)
    {
        if (mp[int(dictionary[i][0])].size() == 0 || mp[int(dictionary[i].back())].size() == 0)
        {
            continue;
        }
        func(board, dictionary[i], mp[int(dictionary[i][0])], res, visited);
    }
    sort(res.begin(), res.end());
    return res;
}

int main(int argc, char const *argv[])
{
    int N;
    cin >> N;
    vector<string> dictionary;
    for (int i = 0; i < N; ++i)
    {
        string s;
        cin >> s;
        dictionary.push_back(s);
    }

    int R, C;
    cin >> R >> C;
    vector<vector<char>> board(R);
    for (int i = 0; i < R; i++)
    {
        board[i].resize(C);
        for (int j = 0; j < C; j++)
            cin >> board[i][j];
    }
    vector<string> output = wordBoggle(board, dictionary);
    if (output.size() == 0)
        cout << "-1";
    else
    {
        sort(output.begin(), output.end());
        for (int i = 0; i < output.size(); i++)
            cout << output[i] << " ";
    }
    cout << endl;
    return 0;
}