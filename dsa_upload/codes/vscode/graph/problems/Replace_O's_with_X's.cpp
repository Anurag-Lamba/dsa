#include <bits/stdc++.h>
using namespace std;

vector<vector<char>> fill(int n, int m, vector<vector<char>> mat)
{
    // code here
    int h[] = {0, 0, -1, 1};
    int vv[] = {-1, 1, 0, 0};
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<vector<char>> res(n, vector<char>(m, 'X'));
    queue<pair<int, int>> q;
    for (int i = 0; i < n; i++)
    {
        if (mat[i][0] == 'O' && !visited[i][0])
        {
            q.push({i, 0});
            visited[i][0] = true;
        }
        if (mat[i][m - 1] == 'O' && !visited[i][m - 1])
        {
            q.push({i, m - 1});
            visited[i][m - 1] = true;
        }
    }
    for (int i = 0; i < m; i++)
    {
        if (mat[0][i] == 'O' && !visited[0][i])
        {
            q.push({0, i});
            visited[0][i] = true;
        }
        if (mat[n - 1][i] == 'O' && !visited[n - 1][i])
        {
            q.push({n - 1, i});
            visited[n - 1][i] = true;
        }
    }
    while (!q.empty())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        res[x][y] = 'O';
        for (int k = 0; k < 4; k++)
        {
            int a = x + h[k], b = vv[k] + y;
            if (a < 0 || a >= n || b < 0 || b >= m || visited[a][b])
            {
                continue;
            }
            if (mat[a][b] == 'O')
            {
                visited[a][b] = true;
                q.push({a, b});
            }
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    vector<vector<char>>mat;
    mat = {{'X', 'X', 'X', 'X'}, 
       {'X', 'O', 'X', 'X'}, 
       {'X', 'O', 'O', 'X'}, 
       {'X', 'O', 'X', 'X'}, 
       {'X', 'X', 'O', 'O'}};
       int n=mat.size();
       int m=mat[0].size();
    vector<vector<char>>res=fill(mat.size(),m,mat);
    for (int i = 0; i < mat.size(); i++)
    {
        for (int j = 0; j < mat[0].size(); j++)
        {
           cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    
    
    return 0;
}
