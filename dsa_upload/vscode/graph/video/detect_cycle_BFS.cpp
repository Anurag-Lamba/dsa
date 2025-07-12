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
bool func(vector<vector<int>> &v, vector<bool> &visited, vector<int> &parent, int src)
{
    queue<int> q;
    q.push(src);
    visited[src] = true;
    while (q.empty() == false)
    {
        int x = q.front();
        q.pop();
        for (int i = 0; i < v[x].size(); i++)
        {
            if (visited[v[x][i]] == true && (v[x][i] != parent[x]))//Here it is necessary to check visited,try 1-2-3 
            {
                return true;
            }
            else if (visited[v[x][i]] != true)
            {
                q.push(v[x][i]);
                visited[v[x][i]] = true;
                parent[v[x][i]] = x;
            }
        }
    }
    return false;
}
bool detect_cycle(vector<vector<int>> &v)
{
    // Code here
    vector<bool> visited(v.size(), false);
    vector<int> parent(v.size());
    for (int i = 0; i < v.size(); i++)
    {
        parent[i] = i;
    }
    for (int i = 0; i < v.size(); i++)
    {
        if (visited[i] == false)
        {
            if (func(v, visited, parent, i) == true)
            {
                return true;
            }
        }
    }
    return false;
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
    cout << detect_cycle(v);
    // print_graph(v);
    return 0;
}

// Arrays are by default passed by reference in a function

// O(V+E)