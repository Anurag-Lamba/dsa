#include <bits/stdc++.h>
using namespace std;

int shotestPath(vector<vector<int>> mat, int n, int m, int k)
{
    int h[] = {0, 0, 1, -1};
    int v[] = {-1, 1, 0, 0};
    vector<vector<vector<bool>>> visited(n, vector<vector<bool>>(m, vector<bool>(k + 1, false)));
    vector<vector<vector<int>>> dist(n, vector<vector<int>>(m, vector<int>(k + 1, INT_MAX)));
    for (int i = 0; i <= k; i++)
    {
        dist[0][0][i] = 0;
        visited[0][0][i] = true;
    }
    queue<pair<pair<int, int>, pair<int, int>>> pq;
    pq.push({{dist[0][0][k], k}, {0, 0}});
    while (pq.empty() == false)
    {
        int dis = pq.front().first.first;
        int remain = pq.front().first.second;
        int x = pq.front().second.first;
        int y = pq.front().second.second;
        pq.pop();
        if (x == n - 1 && y == m - 1)
        {
            break;
        }
        for (int i = 0; i < 4; i++)
        {
            int a = x + h[i], b = y + v[i];
            if (a < 0 || a >= n || b < 0 || b >= m)
            {
                continue;
            }
            if (mat[a][b] == 1 && remain > 0 && !visited[a][b][remain - 1])
            {
                dist[a][b][remain - 1] = min(dis + 1, dist[a][b][remain - 1]);
                pq.push({{dist[a][b][remain - 1], remain - 1}, {a, b}});
                visited[a][b][remain - 1] = true;
            }
            if (mat[a][b] == 0 && !visited[a][b][remain])
            {
                dist[a][b][remain] = min(dis + 1, dist[a][b][remain]);
                pq.push({{dist[a][b][remain], remain}, {a, b}});
                visited[a][b][remain] = true;
            }
        }
    }
    int ans = INT_MAX;
    for (int i = 0; i <= k; i++)
    {
        ans = min(ans, dist[n - 1][m - 1][i]);
    }
    if (ans == INT_MAX)
    {
        return -1;
    }
    return ans;
}

int main(int argc, char const *argv[])
{
    int n = 3, m = 3, k = 1;
    vector<vector<int>> mat  = {{0, 0, 0}, {0, 0, 1}, {0, 1, 0}};
    cout <<shotestPath(mat,n,m,k)<< endl;
     return 0;
}
