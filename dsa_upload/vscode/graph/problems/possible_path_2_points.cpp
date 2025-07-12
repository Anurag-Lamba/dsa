#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
}

int dfs(int V, vector<vector<int>>&v, int s, int d,vector<bool>&visited,vector<int>&res)
    {
        visited[s]=true;
        for(auto x:v[s])
        {
            if(x==d)
            {
                res[s]++;
                continue;
            }
            else if(!visited[x])
            {
                res[s]=res[s]+dfs(V,v,x,d,visited,res);
            }
            else
            {
                res[s]=res[s]+res[x];
            }
        }
        return res[s];
    }
    int countPaths(int V, vector<vector<int>>&v, int s, int d) {
        // Code here
        queue<int>q;
        q.push(s);
        vector<bool>visited(V);
        vector<int>res(V,0);
        res[s]=0;
        if(s==d)
        {
            return 1;
        }
        return dfs(V,v,s,d,visited,res);
        
    }
int main(int argc, char const *argv[])
{
    vector<vector<int>>v(5);
    add_edge(v,0,1);
	add_edge(v,0,2);
	add_edge(v,0,4);
	add_edge(v,1,3);
    add_edge(v,1,4);
    add_edge(v,2,4);
    add_edge(v,3,2);
    cout<<countPaths(5,v,0,4);
    //print_graph(v);
    return 0;
}

//O(V+E)

