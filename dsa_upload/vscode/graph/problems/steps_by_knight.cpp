
#include <bits/stdc++.h>
using namespace std;

int minStepToReachTarget(vector<int> &src, vector<int> &dstn, int N)
{
    // Code here
    vector<vector<bool>> visited(N + 1, vector<bool>(N + 1, false));
    vector<vector<int>> res(N + 1, vector<int>(N + 1, INT_MAX));
    int sx = src[0];
    int sy = src[1];
    int dx = dstn[0];
    int dy = dstn[1];
    int dR[] = {-2, -2, -1, 1, 2, 2, -1, 1};
    int dC[] = {-1, 1, 2, 2, 1, -1, -2, -2};
    queue<pair<int, int>> q;
    q.push({sx, sy});
    visited[sx][sy] = true;
    res[sx][sy] = 0;
    while (q.empty() == false)
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        if ((x == dx) && (y == dy))
        {
            return res[x][y];
        }
        for (int i = 0; i < 8; i++)
        {
            int a = x + dR[i];
            int b = y + dC[i];
            if ((a > 0 && a <= N && b > 0 && b <= N) && (!visited[a][b]))
            {
                res[a][b] = res[x][y] + 1;
                q.push({a, b});
                visited[a][b] = true;
            }
        }
    }
    return -1;
}


int main(int argc, char const *argv[])
{
    int n=6;
    vector<int>knight={4,5};
    vector<int>target={1,1};
    cout<<minStepToReachTarget(knight,target,n);
    return 0;
}
