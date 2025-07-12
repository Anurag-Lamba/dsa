#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<pair<int, int>>> &vec, int u, int v, int w)
{
    vec[u].push_back({v, w});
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

// vector<int> topological_sort(vector<vector<pair<int,int>>>&v)
// {
//     vector<int>indegree(v.size(),0);
//     vector<int>res;
//     for (int i = 0; i < v.size(); i++)
//     {
//         for (int j = 0; j < v[i].size(); j++)
//         {
//             indegree[v[i][j].first]++;
//         }
//     }
//     queue<int>q;
//     for (int i = 0; i < v.size(); i++)
//     {
//         if(indegree[i]==0)
//         {
//             q.push(i);
//         }
//     }
//     while(q.empty()==false)
//     {
//         int x=q.front();
//         res.push_back(x);
//         q.pop();
//         for (int i = 0; i < v[x].size(); i++)
//         {
//             indegree[v[x][i].first]--;
//             if(indegree[v[x][i].first]==0)
//             {
//                 q.push(v[x][i].first);
//             }
//         }
//     }
//     return res;
// }

void dfsfunc(vector<vector<pair<int, int>>> &v, int node, vector<bool> &visited, stack<int> &s)
{
    visited[node] = true;
    for (int i = 0; i < v[node].size(); i++)
    {
        if (visited[v[node][i].first] == false)
        {
            dfsfunc(v, v[node][i].first, visited, s);
        }
    }
    s.push(node);
}

vector<int> topological_sort(vector<vector<pair<int, int>>> &v)
{
    vector<bool> visited(v.size(), false);
    stack<int> s;
    for (int i = 0; i < v.size(); i++)
    {
        if (visited[i] == false)
        {
            dfsfunc(v, i, visited, s);
        }
    }
    vector<int> res;
    while (s.empty() == false)
    {
        res.push_back(s.top());
        s.pop();
    }
    return res;
}

void shortest_path(vector<vector<pair<int, int>>> &v)
{

    vector<int> topo = topological_sort(v);
    // for (int i = 0; i < v.size(); i++)
    // {
    //    //cout<<topo[i]<<" ";
    // }
    vector<int> res(v.size(), -1);
    res[0] = 0;
    for (int i = 0; i < topo.size(); i++)
    {
        if (res[topo[i]] == -1)
        {
            continue;
        }
        for (int j = 0; j < v[topo[i]].size(); j++)
        {
            if (res[v[topo[i]][j].first] == -1)
            {
                res[v[topo[i]][j].first] = res[topo[i]] + v[topo[i]][j].second;
            }
            if (res[v[topo[i]][j].first] > res[topo[i]] + v[topo[i]][j].second)
            {
                res[v[topo[i]][j].first] = res[topo[i]] + v[topo[i]][j].second;
            }
        }
    }
    for (int i = 0; i < v.size(); i++)
    {
        cout << res[i] << " ";
    }
}

int main(int argc, char const *argv[])
{
    vector<vector<pair<int, int>>> v(4);
    add_edge(v, 0, 1, 4);
    add_edge(v, 1, 0, 4);
    add_edge(v, 0, 2, 4);
    add_edge(v, 2, 0, 3);
    add_edge(v, 1, 3, 4);
    add_edge(v, 3, 1, 7);
    add_edge(v, 2, 3, 3);
    add_edge(v, 3, 2, 7);
    shortest_path(v);
    // print_graph(v);
    return 0;
}

// method used is used before in shortest path in undirected unweighted graph,slide modification will also work

// O(V+E)



//why we need to do topological sort ,why not simple bfs/dfs?



// Let's consider a vertex u that is in a topoligically sorted sequence. Topoligical 
// sorting guarantees that every incoming edge to u is already considered, therefore we 
// already know the shortest path to u and now we are able to find the shortest path to 
// the next vertex and so on till the bottom vertex will be reached.

// ADJ LIST:
//     N W
// 0->[1,5][2,2]
// 1->[3,1]
// 2->[1,1][3,7] 

// Simple bfs/dfs will work absoluety fine in most cases but not in all cases. For 
// instance, try to find answer using simple bfs/dfs(source is 0).Find distances 
// from 0 to all nodes.

// Your answer will be-[0,3,2,6] which is not correct. Why the test case failed?

// Here we created a queue and pushed 0 ,updated its distance as 0 and through adjacency 
// list found its neighbours which are 1 and 2 ,updated dist as 5 and 2 respectively,pushed
//  them in queue. Then went to 1,found its neighbours which is 3, updated dist as 
//  dist[1]+weight[1][3]=5+1=6.Pushed 3 in queue. Then went to 2(present in queue)updated 
//  distance of 1 as dist[2]+weight[2][1]=3 .Checked dist of 3 as dist[2]+weight[2][3]=2+7=9,as
//   the dist was greater than previous dist we do not updated it.But here we missed that 
//   dist of 1 has changed and because of that dist of all nodes attached to 1 has changed
//    but we haven't done that.

// Thus it is important to note that topological sort will ensure that if u->v, u should be 
// computed before v which will update distance of v every time when 
// prev dist[v]> dist[u]+weight to reach there.Hence will get correct shortest distance.
