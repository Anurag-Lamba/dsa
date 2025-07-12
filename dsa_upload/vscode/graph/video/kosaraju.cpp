#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>> &vec, int u, int v)
{
    vec[u].push_back(v);
}

void dfsfunc1(vector<vector<int>> &v, int node, vector<bool> &visited, stack<int> &s)
{
    visited[node] = true;
    for (int i = 0; i < v[node].size(); i++)
    {
        if (visited[v[node][i]] == false)
        {
            dfsfunc1(v, v[node][i], visited, s);
        }
    }
    s.push(node);
}

vector<int> topological_sort(vector<vector<int>> &v)
{
    vector<bool> visited(v.size(), false);
    stack<int> s;
    vector<int> res;
    for (int i = 0; i < v.size(); i++)
    {
        if (visited[i] == false)
        {
            dfsfunc1(v, i, visited, s);
        }
    }
    while (s.empty() == false)
    {
        res.push_back(s.top());
        s.pop();
    }
    return res;
}

void dfsfunc(vector<vector<int>> &v, int node, vector<bool> &visited)
{
    visited[node] = true;
    for (int i = 0; i < v[node].size(); i++)
    {
        if (visited[v[node][i]] == false)
        {
            dfsfunc(v, v[node][i], visited);
        }
    }
}

vector<vector<int>> reverse_graph(vector<vector<int>> &v)
{
    vector<vector<int>> neww(v.size());
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = 0; j < v[i].size(); j++)
        {
            neww[v[i][j]].push_back(i);
        }
    }
    return neww;
}

int kosaraju(vector<vector<int>> &v)
{
    // code here
    int V = v.size();
    vector<int> orderr = topological_sort(v);
    vector<vector<int>> neww = reverse_graph(v);
    vector<bool> visitedd(V, false);
    int count = 0;
    for (int i = 0; i < V; i++)
    {
        if (visitedd[orderr[i]] == false)
        {
            dfsfunc(neww, orderr[i], visitedd);
            count++;
        }
    }
    return count;
}

int main(int argc, char const *argv[])
{
    vector<vector<int>> v(5);
    add_edge(v, 2, 0);
    add_edge(v, 0, 1);
    add_edge(v, 1, 2);
    add_edge(v, 1, 3);
    add_edge(v, 3, 4);
    // add_edge(v,5,3);
    // add_edge(v,5,4);
    cout << kosaraju(v);
    // print_graph(v);
    return 0;
}
// O(V+E)  but 2 dfs traversal

// used to find stronly connected components in directed,for undirected dfs traversal can be enough

// weight not matter here

// travel from sink to source side,reversing insure that tey are strongly connected

// we do dfs topological sort because grapgh can be cyclic

// Main 3 stesps

// 1. topological sort using dfs(as cycle can present)
// 2. reverse edges
// 3. dfs traversal

// reversing topological order is equal to revrsing edges graph topolical sort
// but we can not do it here because ,we have to do one more dfs traversal,so reverse graph needed
// we cannot move from sink to source without reversing edges


//can be done without using stack