#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>> &vec, int u, int v)
{
    vec[u].push_back(v);
    vec[v].push_back(u);
}

void print_graph(vector<vector<int>> &vec)
{
    for (int i = 0; i < vec.size(); i++)
    {
        for (int j = 0; j < vec[i].size(); j++)
        {
            cout << vec[i][j] << " ";
        }
        cout << "\n";
    }
}

void bfs(vector<vector<int>> &v)
{
    vector<bool> visited(v.size(), false);
    queue<int> q;
    q.push(0);
    visited[0] = true;
    while (q.empty() == false)
    {
        int x = q.front();
        cout << x << " ";
        q.pop();
        for (int i = 0; i < v[x].size(); i++)
        {
            if (visited[v[x][i]] == true)
            {
                continue;
            }
            q.push(v[x][i]);
            visited[v[x][i]] = true;
        }
    }
}

int main(int argc, char const *argv[])
{
    vector<vector<int>> v(6);
    add_edge(v, 0, 1);
    add_edge(v, 0, 2);
    add_edge(v, 0, 5);
    add_edge(v, 1, 3);
    add_edge(v, 2, 4);
    add_edge(v, 5, 3);
    add_edge(v, 5, 4);
    bfs(v);
    // print_graph(v);
    return 0;
}

// Arrays are by default passed by reference in a function
// O(V+E)

