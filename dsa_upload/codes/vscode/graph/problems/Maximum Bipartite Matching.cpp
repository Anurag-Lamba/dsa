#include<bits/stdc++.h>
using namespace std;


//FORD-FULKERSON ALGO 

bool bfs(vector<vector<int>>&rgraph,int V, int s, int t, int parent[])
{
    // Create a visited array and mark all vertices as not
    // visited
    bool visited[V];
    memset(visited, 0, sizeof(visited));
 
    // Create a queue, enqueue source vertex and mark source
    // vertex as visited
    queue<int> q;
    q.push(s);
    visited[s] = true;
    parent[s] = -1;
 
    // Standard BFS Loop
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        //cout<<u<<":";
        for (int v = 0; v < V; v++) {
            if (visited[v] == false && rgraph[u][v] > 0) {
                // If we find a connection to the sink node,
                // then there is no point in BFS anymore We
                // just have to set its parent and can return
                // true
                if (v == t) {
                    parent[v] = u;
                    return true;
                }
                q.push(v);
                parent[v] = u;
                //cout<<v<<" ";
                visited[v] = true;
            }
        }
        //cout<<"\n";
    }
 
    // We didn't reach sink in BFS starting from source, so
    // return false
    return false;
}
 
// Returns the maximum flow from s to t in the given graph
int fordFulkerson(vector<vector<int>>&graph,int V, int s, int t)
{
    int u, v;
 
    // Create a residual graph and fill the residual graph
    // with given capacities in the original graph as
    // residual capacities in residual graph
   vector<vector<int>>rgraph(V,vector<int>(V)); // Residual graph where rGraph[i][j]
                   // indicates residual capacity of edge
                   // from i to j (if there is an edge. If
                   // rGraph[i][j] is 0, then there is not)
    for (u = 0; u < V; u++)
        for (v = 0; v < V; v++)
            rgraph[u][v] = graph[u][v];
 
    int parent[V]; // This array is filled by BFS and to
                   // store path
 
    int max_flow = 0; // There is no flow initially
 
    // Augment the flow while there is path from source to
    // sink
    while (bfs(rgraph,V, s, t, parent)) {
        // Find minimum residual capacity of the edges along
        // the path filled by BFS. Or we can say find the
        // maximum flow through the path found.
        //cout<<"\n";
        int path_flow = INT_MAX;
        for (v = t; v != s; v = parent[v]) {
            u = parent[v];
            path_flow = min(path_flow, rgraph[u][v]);
        }
 
        // update residual capacities of the edges and
        // reverse edges along the path
        for (v = t; v != s; v = parent[v]) {
            u = parent[v];
            rgraph[u][v] -= path_flow;
            rgraph[v][u] += path_flow;
        }
 
        // Add path flow to overall flow
        max_flow += path_flow;
    }
 
    // Return the overall flow
    return max_flow;
}
	int maximumMatch(vector<vector<int>>&v)
	{
	    // Code here
	    int M=v.size();
	    int N=v[0].size();
	    vector<vector<int>>vec(M+N+2,vector<int>(M+N+2,0));
	    for(int i=0;i<M;i++)
	    {
	        for(int j=0;j<N;j++)
	        {
	            vec[i][j+M]=v[i][j];
	        }
	    }
	    int s=M+N;
	    int t=s+1;
	    for(int i=0;i<M;i++)
	    {
	        vec[s][i]=1;
	    }
	    for(int i=0;i<N;i++)
	    {
	        vec[i+M][t]=1;
	    }
	   // for(auto i:vec)
	   // {
	   //     for(int j:i)
	   //     {
	   //         cout<<j<<" ";
	   //     }
	   //     cout<<"\n";
	   // }
	    return fordFulkerson(vec,M+N+2,s,t);
	}



bool  bmp(vector<vector<int>>&v,int u,vector<bool>&seen,vector<int>&assign,int M,int N)
{
    for(int i=0;i<N;i++)
    {
        if(v[u][i]==1 && !seen[i])
        {
            seen[i]=true;
            if(assign[i]<0 || bmp(v,assign[i],seen,assign,M,N))
            {
                assign[i]=u;
                return true;
            }
        }
    }
    return false;
}
	int maximumMatch(vector<vector<int>>&v)
	{
	    // Code here
	    int M=v.size();
	    int N=v[0].size();
	    vector<bool>seen(N);
	    vector<int>assign(N,-1);
	    int res=0;
	    for(int i=0;i<M;i++)
	    {
	        seen={false};
	        if(bmp(v,i,seen,assign,M,N))
	        {
	            res++;
	        }
	    }
	    return res;
	}

int main(int argc, char const *argv[])
{
    int m, n;
		cin >> m >> n;
		vector<vector<int>>G(m, vector<int>(n, 0));
		for(int i = 0; i < m; i++){
			for(int j = 0; j < n; j++)
				cin >> G[i][j];
		}
		int ans = maximumMatch(G);
		cout << ans << "\n";  
    return 0;
}