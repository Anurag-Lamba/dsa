#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>> &vec, int u, int v)
{
    vec[u].push_back(v);
    vec[v].push_back(u);
}

int ap(int V, vector<vector<int>> &v, int u, vector<bool> &visited, vector<int> &low, vector<int> &disc, int parent, int &time)
{
    visited[u] = true;
    disc[u] = low[u] = time;
    time++;
    for (auto x : v[u])
    {
        if (parent == x)
        {
            continue;
        }
        if (visited[x])
        {
            low[u] = min(low[u], disc[x]);
        }
        else
        {
            ap(V, v, x, visited, low, disc, u, time);
            low[u] = min(low[u], low[x]);
        }
    }
    return 0;
}

int isbridge(vector<vector<int>> &v, int c, int d)
{
    int V = v.size();
    vector<int> low(V, -1);
    vector<int> disc(V, -1);
    vector<bool> visited(V, false);
    int parent = -1;
    int time = 0;
    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            ap(V, v, i, visited, low, disc, parent, time);
        }
        // cout<<i<<" "<<disc[i]<<" "<<low[i]<<"\n";
    }
    if (low[d] > disc[c] || low[c] > disc[d]) // IMP STEP
    {
        return 1;
    }
    return 0;
}

int main(int argc, char const *argv[])
{
    vector<vector<int>> v(5);
    add_edge(v, 0, 1);
    add_edge(v, 2, 1);
    add_edge(v, 0, 2);
    add_edge(v, 2, 3);
    add_edge(v, 3, 4);

    cout << isbridge(v, 2, 3);
    return 0;
}

//An edge in an undirected connected graph is a bridge if and only if removing it disconnects the graph.
// For a disconnected undirected graph, the definition is similar, a bridge is an edge removing which
//increases the number of disconnected components.

//undirected
//O(V+E)
