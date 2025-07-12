#include <bits/stdc++.h>
using namespace std;

int find(int parent[], int x) // O(n)  //use path cpmpression
{
    if (x == parent[x])
    {
        return x;
    }
    parent[x] = find(parent, parent[x]);
    return parent[x];
}
void Union(int parent[], int rank[], int x, int y) // O(n)  //use rank
{
    int a = find(parent, x);
    int b = find(parent, y);
    if (a == b)
    {
        return;
    }
    if (rank[a] < rank[b])
    {
        parent[a] = b;
    }
    else if (rank[a] > rank[b])
    {
        parent[b] = a;
    }
    else
    {
        parent[b] = a;
        rank[a]++;
    }
    return;
}

int numIslands(vector<vector<char>> &grid)
{
    // Code here
    int n = grid.size();
    int m = grid[0].size();
    int parent[n * m];
    int rank[n * m];
    int h[] = {0, 1, 1, 1};
    int v[] = {1, 0, 1, -1};
    for (int i = 0; i < n * m; i++)
    {
        parent[i] = i;
        rank[i] = 0;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == '0')
            {
                continue;
            }
            for (int k = 0; k < 4; k++)
            {
                int x = i + h[k], y = j + v[k];
                if (x < 0 || x >= n || y < 0 || y >= m || grid[x][y] == '0')
                {
                    continue;
                }
                int a = (i * m) + j;
                int b = (x * m) + y;
                Union(parent, rank, a, b);
            }
        }
    }
    int count = 0;
    for (int i = 0; i < n * m; i++)
    {
        int a = (i / m);
        int b = (i % m);
        // cout<<i<<" "<<parent[i]<<"\n";
        if (grid[a][b] == '1' && i == parent[i])
        {
            count++;
        }
    }
    return count;
}

int main(int argc, char const *argv[])
{
    int n, m;
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m, '#'));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    cout<<numIslands(grid);
    return 0;
}
