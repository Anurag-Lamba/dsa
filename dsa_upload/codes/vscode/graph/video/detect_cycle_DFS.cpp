#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
    vec[v].push_back(u);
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

bool dfsfunc(vector<vector<int>>&v,int node,int parent,vector<bool>&visited)
{
    visited[node]=true;
    for(int i=0;i<v[node].size();i++)
    {
        if((visited[v[node][i]]==true) && (v[node][i]!=parent))
        {
            return true;
        }
        if(visited[v[node][i]]==false)
        {
            if(dfsfunc(v,v[node][i],node,visited)==true)
            {
                return true;
            }
        }
    }
    return false;
}

bool detect_cycle(vector<vector<int>>&v)
{
    vector<bool>visited(v.size(),false);
    for (int i = 0; i < v.size(); i++)
    {
        if(visited[i]==false)
        {
            if(dfsfunc(v,i,-1,visited)==true)
            {
                return true;
            }
        }
    }
    return false;
    
}
int main(int argc, char const *argv[])
{
    vector<vector<int>>v(4);
    add_edge(v,0,1);
	add_edge(v,1,2);
	add_edge(v,2,3);
	add_edge(v,1,3);
    // add_edge(v,2,4);
    // add_edge(v,5,3);
    // add_edge(v,5,4);
    cout<<detect_cycle(v);
    //print_graph(v);
    return 0;
}



//Arrays are by default passed by reference in a function
//O(V+E)