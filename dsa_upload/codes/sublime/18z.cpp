#include<bits/stdc++.h>
using namespace std;

void addedge(vector<pair<int,int>>adj[],int u,int v,int dis)
{
	adj[u].push_back({v,dis});
}

void bellmanford(vector<pair<int,int>>v[],int s,int n)
{
	int dist[n];
	for (int i = 0; i < n; ++i)
	{
		dist[i]=INT_MAX;
	}
	dist[s]=0;
	for (int k = 0; k < n-1; ++k)
	{
		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j <v[i].size() ; j++)
			{
				int x=v[i][j].first;
				if (dist[i]==INT_MAX)
				{
					continue;
				}
				if (dist[x]>dist[i]+v[i][j].second)
			       {
				     dist[x]=dist[i]+v[i][j].second;
			       }
			}
		}
	}
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j <v[i].size() ; j++)
		{
			int x=v[i][j].first;
			if (dist[i]==INT_MAX)
			{
			       continue;
			}
			if (dist[x]>dist[i]+v[i][j].second)
			{
			       cout<<"negative cycle";
			       return ;
			}
		}
	}
    	
	for (int i = 0; i < n; ++i)
	{
		cout<<dist[i]<<" ";
	}
}

int main(int argc, char const *argv[])
{
	int n=4;
	vector<pair<int,int>>v[n];
	addedge(v,0,1,4);
	addedge(v,0,2,8);
	addedge(v,1,2,-8);
	addedge(v,3,1,3);
	addedge(v,2,3,2);
	// addedge(v,4,5,4);
	// addedge(v,4,2,2);
	int s;
	cin>>s;
	bellmanford(v,s,n);
	//printgraph(v,n);
	return 0;
}