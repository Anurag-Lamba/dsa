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

void BFS(vector<int>v[],int s,bool visited[],int n)
{
	queue<int>q;
	visited[s]=true;
	q.push(s);
	while(q.empty()==false)
	{
		int u=q.front();
		q.pop();
		cout<<u<<" ";
		for(int x:v[u])
		{
			if (visited[x]==false)
			{
				visited[x]=true;
				q.push(x);
			}
		}
	}
}

void BFSdis(vector<int>v[],int n)
{
	bool visited[n];
	for (int i = 0; i < n; ++i)
	{
		visited[i]=false;
	}
	for (int i = 0; i < n; ++i)
	{
		if (visited[i]==false)
		{
			BFS(v,i,visited,n);
		}
	}
}

int main(int argc, char const *argv[])
{
	int n=9;
	vector<int>v[n];
	addedge(v,0,1);
	addedge(v,0,2);
	addedge(v,1,2);
	addedge(v,3,4);
	addedge(v,5,6);
	addedge(v,5,7);
	addedge(v,7,8);
	//BFSdis(v,n);
	printgraph(v,n);
	return 0;
}