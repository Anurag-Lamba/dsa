#include<bits/stdc++.h>
using namespace std;

void addedge(vector<int>adj[],int u,int v)
{
	adj[u].push_back(v);
	adj[v].push_back(u);
}

void printgraph(vector<int>v[],int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j< v[i].size(); ++j)
		{
			cout<<v[i][j]<<" ";
		}
		cout<<"\n";
	}
}

void shortdist(vector<int>v[],int s,bool visited[],int dist[],int n)
{
	dist[s]=0;
	queue<int>q;
	visited[s]=true;
	q.push(s);
	while(q.empty()==false)
	{
		int u=q.front();
		q.pop();
		for(int i=0;i<v[u].size();i++)
		{
			if (visited[v[u][i]]==false)
			{
				dist[v[u][i]]=dist[u]+1;
				visited[v[u][i]]=true;
				q.push(v[u][i]);
			}
		}
	}
}

void shortdistdis(vector<int>v[],int n)
{
	bool visited[n];
	int dist[n];
	for (int i = 0; i < n; ++i)
	{
		visited[i]=false;
		dist[i]=INT_MAX;
	}
	shortdist(v,0,visited,dist,n);
	for (int i = 0; i < n; ++i)
	{
		cout<<dist[i]<<" ";
	}
}

int main(int argc, char const *argv[])
{
	int n=4;
	vector<int>v[n];
	addedge(v,0,1);
	addedge(v,0,2);
	addedge(v,1,2);
	addedge(v,2,3);
	addedge(v,1,3);
	shortdistdis(v,n);
	//printgraph(v,n);
	return 0;
}