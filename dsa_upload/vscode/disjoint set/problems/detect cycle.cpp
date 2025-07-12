#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<int> vec[], int u, int v)
{
    vec[u].push_back(v);
    vec[v].push_back(u);
}

int find(int parent[], int x) // O(n)  //use path cpmpression
{
    if (x == parent[x])
    {
        return x;
    }
    parent[x] = find(parent, parent[x]);
    return parent[x];
}
bool Union(int parent[], int rank[], int x, int y) // O(n)  //use rank
{
    int a = find(parent, x);
    int b = find(parent, y);
    if (a == b && a != x && b != y)
    {
        return true;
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
    return false;
}
int detectCycle(int V, vector<int> adj[])
{
    // Code here
    int parent[V];
    int rank[V];
    for (int i = 0; i < V; i++)
    {
        rank[i] = 0;
        parent[i] = i;
    }
    for (int i = 0; i < V; i++)
    {
        for (auto u : adj[i])
        {
            if (Union(parent, rank, i, u))
            {
                return 1;
            }
        }
    }
    return 0;
}
int main(int argc, char const *argv[])
{
    vector<int> v[4];
    add_edge(v, 0, 1);
    add_edge(v, 1, 2);
    add_edge(v, 2, 3);
    add_edge(v, 1, 3);
    // add_edge(v,2,4);
    // add_edge(v,5,3);
    // add_edge(v,5,4);
    cout << detectCycle(4,v);
    // print_graph(v);
    return 0;
}

// Arrays are by default passed by reference in a function
// O(V+E)