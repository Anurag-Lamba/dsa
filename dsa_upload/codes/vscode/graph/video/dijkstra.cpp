#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<pair<int,int>>>&vec,int u,int v,int w)
{
    vec[u].push_back({v,w});
    vec[v].push_back({u,w});
}

vector<int> dijkstra(vector<vector<pair<int,int>>>&v,int src)
{
    int V=v.size();
    vector<bool>fin(V,false);
    vector<int>dist(V,INT_MAX);
    dist[src]=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({dist[src],src});
    while(pq.empty()==false)
    {
        int u=pq.top().second;
        pq.pop();
        if(fin[u]==true)
        {
            continue;
        }
        fin[u]=true;
        for (int j = 0; j < v[u].size(); j++)
        {
            int x=v[u][j].first;
            int y=v[u][j].second;
            if(dist[u]+y<dist[x]) //condition was not to check visited,less than condition will check it
            {
                dist[x]=dist[u]+y;
                pq.push({dist[x],x});
            }
        }
    }
    //  return res;
    
    // for(int i=0;i<V-1;i++)
    // {
    //     int u=-1;
    //     for (int j = 0; j < V; j++)
    //     {
    //         if((!fin[j]) && (u==-1 || (dist[j]<dist[u])))
    //         {
    //             u=j;
    //         }
    //     }
    //     fin[u]=true;
    //     for (int j = 0; j < v[u].size(); j++)
    //     {
    //         if(!fin[v[u][j].first])
    //         {
    //             dist[v[u][j].first]=min(v[u][j].second+dist[u],dist[v[u][j].first]);
    //         }
    //     }
    // }
    return dist;
}


int main(int argc, char const *argv[])
{
    vector<vector<pair<int,int>>>v(4);
    add_edge(v,0,1,5);
	add_edge(v,2,0,8);
	add_edge(v,2,1,10);
	add_edge(v,2,3,20);
    add_edge(v,1,3,15);
    vector<int>res=dijkstra(v,0);
    for (int i = 0; i < res.size(); i++)
    {
        cout<<res[i]<<" ";
    }
    
    return 0;
}

//O(E*logV) //exact O((E+V)*logV)
//look like prim,but it will not give minimum spanning distance
//adding weight to all edges will not work
//multiply all edges with k will work

//weighted,undirected (directed also)
//not work when negative edge
//will work for diconnected graph also

//used for shortest path


//avoid dijkstra,when unit dist in matrix like in problem shortest path by Removing K walls

