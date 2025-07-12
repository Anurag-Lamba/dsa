#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>> &vec, int u, int v)
{
    vec[u].push_back(v);
}
// void dfs(int V, vector<vector<int>> &v, int node, vector<bool> &visited, vector<bool> &tried, int &count)
// {
//     visited[node] = true;
//     tried[node] = true;
//     count++;
//     for (int i = 0; i < v[node].size(); i++)
//     {
//         if (visited[v[node][i]] == false)
//         {
//             dfs(V, v, v[node][i], visited, tried, count);
//         }
//     }
//     return;
// }
// int findMotherVertex(int V, vector<vector<int>> &v)
// {
//     // Code here
//     vector<bool> tried(V, false);
//     for (int i = 0; i < V; i++)
//     {
//         if (tried[i] == false)
//         {
//             int count = 0;
//             vector<bool> visited(V, false);
//             dfs(V, v, i, visited, tried, count);
//             if (count == V)
//             {
//                 return i;
//             }
//         }
//     }
//     return -1;
// }


void dfs(vector<vector<int>> &adj,vector<bool>&visited,stack<int>&s,int src){
        visited[src]=true;
        for(auto i:adj[src]){
            if(!visited[i]){
                dfs(adj,visited,s,i);
            }
        }
        s.push(src);
        return ;
    }
    
    int bfs(vector<vector<int>> &adj,vector<bool>&visited,int src)
    {
        int count=0;
        queue<int>q;
        q.push(src);
        visited[src]=true;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            count++;
            for(auto i:adj[x]){
                if(!visited[i]){
                    q.push(i);
                    visited[i]=true;
                }
            }
        }
        return count;
    }
    
	int findMotherVertex(int V, vector<vector<int>> &adj)
	{
	    // Code here
	    stack<int>s;
	    vector<bool>visited(V,false);
	    for(int i=0;i<V;i++){
	        if(!visited[i]){
	            dfs(adj,visited,s,i);
	        }
	    }
	    fill(visited.begin(),visited.end(),false);
	    if(bfs(adj,visited,s.top())==V){
	        return s.top();
	    }
	    return -1;
	}

int main(int argc, char const *argv[])
{
    vector<vector<int>> v(5);
    add_edge(v, 1,0);
    add_edge(v, 0, 2);
    add_edge(v, 0, 3);
    add_edge(v, 1, 2);
    add_edge(v, 3, 4);
    // add_edge(v, 2, 4);
    // add_edge(v, 3, 2);
    cout << findMotherVertex(5, v);
    // print_graph(v);
    return 0;
}

// O(V+E)
