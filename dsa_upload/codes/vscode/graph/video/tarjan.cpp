#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>> &vec, int u, int v)
{
    vec[u].push_back(v);
}

bool search_stack(stack<int> &s, int x)
{
    stack<int> neww = s;
    while (neww.empty() == false)
    {
        if (neww.top() == x)
        {
            return true;
        }
        neww.pop();
    }
    return false;
}

void dfsfunc(vector<vector<int>> &v, int node, vector<bool> &visited, vector<int> &disctime, vector<int> &low, int &time, int &parent, stack<int> &s, vector<vector<int>> &res, vector<bool> &stackmem)
{
    s.push(node);
    stackmem[node] = true;
    visited[node] = true;
    disctime[node] = low[node] = time;
    time++;
    for (int i = 0; i < v[node].size(); i++)
    {
        if (visited[v[node][i]] == false)
        {
            dfsfunc(v, v[node][i], visited, disctime, low, time, node, s, res, stackmem);
            low[node] = min(low[node], low[v[node][i]]);
        }
        else if ( (stackmem[v[node][i]]))  // parent!=v[node][i] will not be included because directed
        {
            low[node] = min(low[node], disctime[v[node][i]]);
        }
    }
    if (disctime[node] == low[node])
    {
        vector<int> vec;
        while (disctime[s.top()] != low[s.top()])
        {
            vec.push_back(s.top());
            stackmem[s.top()] = false;
            s.pop();
        }
        vec.push_back(s.top());
        stackmem[s.top()] = false;
        s.pop();
        res.push_back(vec);
    }
    return;
}

vector<vector<int>> tarjan(vector<vector<int>> &v)
{
    int V=v.size();
    vector<int> low(V, -1);
    vector<int> disctime(V, -1);
    vector<bool> visited(V, false);
    vector<bool> stackmem(V, false);
    vector<vector<int>> res;
    stack<int> s;
    int time = 1, parent = -1;
    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            dfsfunc(v, i, visited, disctime, low, time, parent, s, res, stackmem);
        }
    }
    for (int i = 0; i < res.size(); i++)
    {
        sort(res[i].begin(), res[i].end());
    }
    sort(res.begin(), res.end());
    return res;
}

int main(int argc, char const *argv[])
{
    vector<vector<int>> v(5);
    add_edge(v, 0, 1);
    add_edge(v, 1, 0);
    add_edge(v, 0, 2);
    add_edge(v, 2, 1);
    add_edge(v, 2, 3);
    add_edge(v, 3, 4);
    add_edge(v, 4, 2);
    vector<vector<int>>res=tarjan(v);
    for (int i = 0; i < res.size(); i++)
    {
        for (auto j:res[i])
        {
            cout<<j<<" ";
        }
        cout<<"\n";
    }
    
    return 0;
}

//O(V+E)
//for directed graph,weight does not matter
//to find strongly connected componnets
//kosaraju need 2 traversal,it need only 1 traversal
