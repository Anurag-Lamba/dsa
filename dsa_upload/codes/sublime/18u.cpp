#include<bits/stdc++.h>
using namespace std;

vector<int>dijkstra(vector<int>graph[],int n,int src)
{
	vector<int>dist(n,INT_MAX);
	dist[src]=0;
	vector<bool>finalize(n,false);
	for (int i = 0; i < n-1; ++i)
	{
		int u=-1;
		for (int j = 0; j < n; ++j)
		{
			if ((finalize[j]==false) && ((dist[j]<dist[u]) || (u==(-1))))
			{
				u=j;
			}
		}
		finalize[u]=true;
		for (int k = 0; k < n; ++k)
		{
			if ((graph[u][k]!=0) && (!finalize[k]))
			{
				dist[k]=min(dist[k],dist[u]+graph[u][k]);
			}
		}
	}
	return dist;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	vector<int>graph[n]={{0,50,100,0},{50,0,30,200},{100,30,0,20},{0,200,20,0}};
	int src;
	cin>>src;
	vector<int>v=dijkstra(graph,n,src);
	for (int i = 0; i < v.size(); ++i)
	{
		cout<<v[i]<<" ";
	}
	return 0;
}