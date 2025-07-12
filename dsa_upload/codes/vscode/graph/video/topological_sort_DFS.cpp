#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
}

void dfsfunc(vector<vector<int>>&v,int node,vector<bool>&visited,stack<int>&s)
{
    visited[node]=true;
    for(int i=0;i<v[node].size();i++)
    {
        if(visited[v[node][i]]==false)
        {
            dfsfunc(v,v[node][i],visited,s);
        }
    }
    s.push(node);
}

void topological_sort(vector<vector<int>>&v)
{
    vector<bool>visited(v.size(),false);
    stack<int>s;
    for (int i = 0; i < v.size(); i++)
    {
        if(visited[i]==false)
        {
            dfsfunc(v,i,visited,s);
        }
    }
    while(s.empty()==false)
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    
}

int main(int argc, char const *argv[])
{
    vector<vector<int>>v(5);
    add_edge(v,2,0);
	add_edge(v,0,1);
	add_edge(v,1,2);
	add_edge(v,1,3);
    add_edge(v,3,4);
    // add_edge(v,4,6);
    // add_edge(v,5,6);
    topological_sort(v);
    //print_graph(v);
    return 0;
}



//TOPOLOGICAL SORT BY DFS  FOR Directed(cyclic and acyclic both),so can be used to detect cycle in DAG

//O(V+E)

