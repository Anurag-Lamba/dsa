#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<pair<int, int>>> &vec, int u, int v, int w)
{
    vec[u].push_back({v, w});
    vec[v].push_back({u, w});
}

int minimumCostPath(vector<vector<int>> &v)
{
    // Code here
    int V = v.size();
    vector<vector<bool>> fin(V, vector<bool>(V, false));
    vector<vector<int>> dist(V, vector<int>(V, INT_MAX));
    dist[0][0] = v[0][0];
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
    pq.push({dist[0][0], {0, 0}});
    int h[] = {0, 0, -1, 1};
    int vv[] = {1, -1, 0, 0};
    while (pq.empty() == false)
    {
        int x = pq.top().second.first;
        int y = pq.top().second.second;
        int w = pq.top().first;
        pq.pop();
        if (x == V - 1 && y == V - 1)
        {
            break;
        }
        for (int j = 0; j < 4; j++)
        {
            int a = x + h[j];
            int b = y + vv[j];
            if (a < 0 || a >= V || b < 0 || b >= V)
            {
                continue;
            }
            if (w + v[a][b] < dist[a][b]) // condition was not to check visited,less than condition will check it
            {
                dist[a][b] = min(dist[a][b], w + v[a][b]);
                pq.push({dist[a][b], {a, b}});
            }
        }
    }
    return dist[V - 1][V - 1];
}

int main(int argc, char const *argv[])
{
    vector<vector<int>> v(4);
    v={{9,4,9,9},{6,7,6,4},{8,3,3,7},{7,4,9,10}};
    cout<<minimumCostPath(v);

    return 0;
}