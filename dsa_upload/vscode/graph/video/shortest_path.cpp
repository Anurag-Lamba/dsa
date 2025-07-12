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

void shortest_path(vector<vector<int>> &v)
{
    vector<bool> visited(v.size(), false);
    vector<int> res(v.size(), -1);
    queue<int> q;
    q.push(0);
    visited[0] = true;
    res[0] = 0;
    while (q.empty() == false)
    {
        int x = q.front();
        q.pop();
        for (int i = 0; i < v[x].size(); i++)
        {
            //    if(visited[v[x][i]]==true) //if graph is one unit as connected,then we don't need to check this condition
            //    {
            //      res[v[x][i]]=min(res[v[x][i]],res[x]+1);
            //      continue;
            //    }
            if (visited[v[x][i]] == false)
            {
                q.push(v[x][i]);
                visited[v[x][i]] = true;
                res[v[x][i]] = res[x] + 1;
            }
        }
    }
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
}

int main(int argc, char const *argv[])
{
    vector<vector<int>> v(6);
    add_edge(v, 0, 1);
    add_edge(v, 0, 2);
    add_edge(v, 0, 4);
    add_edge(v, 1, 3);
    add_edge(v, 2, 4);
    add_edge(v, 2, 3);
    add_edge(v, 5, 4);
    add_edge(v, 5, 3);
    shortest_path(v);
    // print_graph(v);
    return 0;
}

// Arrays are by default passed by reference in a function

// O(V+E)

//will also work for negative edges