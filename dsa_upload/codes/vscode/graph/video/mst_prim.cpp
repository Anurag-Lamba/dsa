#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<pair<int,int>>>&vec,int u,int v,int w)
{
    vec[u].push_back({v,w});
    vec[v].push_back({u,w});
}

int mst(vector<vector<pair<int,int>>>&v)
{
    int V=v.size();
    vector<bool>ismst(V,false);
    vector<int>key(V,INT_MAX);
    key[0]=0;
    int res=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({key[0],0});
    while(pq.empty()==false)
    {
        int u=pq.top().second;
        pq.pop();
        if(ismst[u]==true)
        {
            continue;
        }
        ismst[u]=true;
        res=res+key[u];
        for (int j = 0; j < v[u].size(); j++)
        {
            int x=v[u][j].first;
            int y=v[u][j].second;
            if((ismst[x]==false) && (key[x]>y))
            {
                key[x]=y;
                pq.push({key[x],x});
            }
        }
    }
     return res;
    
    // for(int i=0;i<V;i++)
    // {
    //     int u=-1;
    //     for (int j = 0; j < V; j++)
    //     {
    //         if((!ismst[j]) && (u==-1 || (key[j]<key[u])))
    //         {
    //             u=j;
    //         }
    //     }
    //     ismst[u]=true;
    //     res=res+key[u];
    //     cout<<res<<" ";
    //     for (int j = 0; j < v[u].size(); j++)
    //     {
    //         if((!ismst[v[u][j].first]) && key[v[u][j].first]>v[u][j].second)
    //         {
    //             key[v[u][j].first]=v[u][j].second;
    //         }
    //     }
    // }
}


int main(int argc, char const *argv[])
{
    vector<vector<pair<int,int>>>v(4);
    add_edge(v,0,1,5);
	add_edge(v,2,0,8);
	add_edge(v,2,1,10);
	add_edge(v,2,4,20);
    add_edge(v,1,3,15);
    cout<<mst(v);
    return 0;
}

//O(E*logV)

//look like dijkstra,but it will not give shortest path
//weighted,undirected   

// Prim's algorithm works on undirected graphs only, since the concept 
// of an MST assumes that graphs are inherently undirected. (There is something 
// called a "minimum spanning arborescence" for directed graphs, but algorithms
//  to find them are much more complicated).



// Initialize all vertices as not part of MST yet.
//    We use boolean array inMST[] for this purpose.
//    This array is required to make sure that an already
//    considered vertex is not included in pq again. This
//    is where Prim's implementation differs from Dijkstra.
//    In Dijkstra's algorithm, we didn't need this array as
//    distances always increase. We require this array here 
//    because key value of a processed vertex may decrease
//    if not checked.