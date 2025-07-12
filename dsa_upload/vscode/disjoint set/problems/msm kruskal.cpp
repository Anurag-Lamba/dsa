#include <bits/stdc++.h>
using namespace std;
bool mycomp(vector<int> &v1, vector<int> &v2)
{
    return (v1[2] < v2[2]);
}

void disjoint_set(vector<int>&parent,vector<int>&rank, int n)
{
    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
        rank[i] = 0;
    }
}

int find(vector<int>&parent,int u)
	{
		// if (parent[u]!=u)
		// 	parent[u] = find(parent,parent[u]);
		// return parent[u];
        if(u!=parent[u])
        {
            return parent[u]=find(parent,parent[u]);
        }
        return u;
	}

void unionn(int u, int v, vector<int>&parent,vector<int>&rank, int n)
{
    int x = find(parent,u);
     int y = find(parent,v);

		/* Make tree with smaller height
		a subtree of the other tree */
		if (rank[x] > rank[y])
			parent[y] = x;
		else // If rnk[x] <= rnk[y]
			parent[x] = y;

		if (rank[x] == rank[y])
			rank[y]++;
}
int kruskal(vector<vector<int>> &edges, int V)
{
    sort(edges.begin(), edges.end(), &mycomp);
    int res=0;
    vector<int>parent(V);
    vector<int>rank(V);
    disjoint_set(parent, rank, V);
    int s=1;
    for (int i = 0; s < V; i++)
    {
        int x=find(parent,edges[i][0]);
        int y=find(parent,edges[i][1]);
        if(x!=y)
        {
            res+=edges[i][2];
            unionn(x,y,parent,rank,V);
            s++;
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    vector<vector<int>> edges(7, vector<int>(3));
    edges[0] = {0, 1, 6};
    edges[1] = {0, 2, 5};
    edges[2] = {1, 2, 3};
    edges[3] = {2, 3, 7};
    edges[4] = {1, 3, 8};
    edges[5] = {2, 4, 12};
    edges[6] = {3, 4, 10};
    int V = 5;
    cout << kruskal(edges, V);
    return 0;
}
