#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
    vec[v].push_back(u);
}

void dfsfunc(vector<vector<int>>&v,int node,vector<bool>&visited,vector<int>&disctime,vector<int>&low,vector<bool>&isAP,int &time,int &parent)
{
    int children=0;
    visited[node]=true;
    disctime[node]=low[node]=time;
    time++;
    for(int i=0;i<v[node].size();i++)
    {
        if(visited[v[node][i]]==false)
        {
            children++;
            dfsfunc(v,v[node][i],visited,disctime,low,isAP,time,node);
            low[node]=min(low[node],low[v[node][i]]);
            if(parent!=-1 && low[v[node][i]]>=disctime[node])
            {
                isAP[node]=true;
            }
        }
        if(visited[v[node][i]]==true && v[node][i]!=parent)
        {
             low[node]=min(low[node],disctime[v[node][i]]);
        }
    }
    if(parent==-1 && children>1)
    {
        isAP[node]=true;
    }
    return ;
}

vector<bool> ap(vector<vector<int>>&v)
{
    int V=v.size();
    vector<int>low(V,-1);
    vector<int>disctime(V,-1);
    vector<bool>visited(V,false);
    vector<bool>isAP(V,false);
    int time=1,parent=-1;
    dfsfunc(v,0,visited,disctime,low,isAP,time,parent);
    return isAP;
}

int main(int argc, char const *argv[])
{
    vector<vector<int>>v(5);
    add_edge(v,0,1);
	add_edge(v,2,4);
	add_edge(v,1,4);
	add_edge(v,2,3);
    add_edge(v,3,4);
    // add_edge(v,5,3);
    // add_edge(v,5,4);
    vector<bool> res = ap(v);
    for (int i = 0; i < res.size(); i++)
    {
        if(res[i])
        {
            cout << i << " ";
        }
    }
    return 0;
}


//A vertex in an undirected connected graph is an articulation point (or cut vertex) if and only if removing it 
//(and edges through it) disconnects the graph. Articulation points represent vulnerabilities in a connected 
//network – single points whose failure would split the network into 2 or more disconnected components. They are 
//useful for designing reliable networks.

//undirected

//O(V+E)