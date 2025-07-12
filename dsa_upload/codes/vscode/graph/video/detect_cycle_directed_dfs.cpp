#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
}

void print_graph(vector<vector<int>>&vec)
{
    for (int i = 0; i < vec.size(); i++)
    {
        for ( int j = 0; j < vec[i].size(); j++)
        {
            cout<<vec[i][j]<<" ";
        }
        cout<<"\n";
    }
    
}

bool dfsrec(vector<vector<int>>&v,int node,vector<bool>&visited,vector<bool>&rec_stack)
{
    visited[node]=true;
    rec_stack[node]=true;
    for(int i=0;i<v[node].size();i++)
    {
        if(visited[v[node][i]]==false)
        {
            if(dfsrec(v,v[node][i],visited,rec_stack)==true)
            {
                return true;
            }
        }
        if(rec_stack[v[node][i]]==true)
        {
            return true;
        }
    }
    rec_stack[node]=false;
    return false;
}

bool dfs(vector<vector<int>>&v)
{
    vector<bool>visited(v.size(),false);
    vector<bool>rec_stack(v.size(),false);
    for (int i = 0; i < v.size(); i++)
    {
        if(visited[i]==false)
        {
            if(dfsrec(v,i,visited,rec_stack)==true)
            {
                return true;
            }
        }
    }
    return false;
    
}
int main(int argc, char const *argv[])
{
    vector<vector<int>>v(6);
    add_edge(v,0,1);
	add_edge(v,2,1);
	add_edge(v,2,3);
	add_edge(v,3,4);
    add_edge(v,4,5);
    add_edge(v,5,3);
    // add_edge(v,5,4);
    cout<<dfs(v);
    //print_graph(v);
    return 0;
}

//O(V+E)

//why only visited array enough?  becacuse it will lead to go to same path repeatly
// try this with only viisted 1->2->3  

