#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
    vec[v].push_back(u);
}

void dfsfunc(vector<vector<int>>&v,int node,vector<bool>&visited)
{
    cout<<node<<" ";
    visited[node]=true;
    for(int i=0;i<v[node].size();i++)
    {
        if(visited[v[node][i]]==false)
        {
            dfsfunc(v,v[node][i],visited);
        }
    }
    return ;
}

void dfs(vector<vector<int>>&v)
{
    vector<bool>visited(v.size(),false);
    for (int i = 0; i < v.size(); i++)
    {
        if(visited[i]==false)
        {
            dfsfunc(v,i,visited);
        }
    }
    
}

int main(int argc, char const *argv[])
{
    vector<vector<int>>v(7);
    add_edge(v,0,1);
	add_edge(v,0,4);
	add_edge(v,4,5);
	add_edge(v,1,2);
    add_edge(v,2,3);
    add_edge(v,4,6);
    add_edge(v,5,6);
    dfs(v);
    //print_graph(v);
    return 0;
}

//O(V+E)