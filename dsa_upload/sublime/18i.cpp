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

void DFS(vector<int>v[],int s,bool visited[],int n)
{
	visited[s]=true;
	cout<<s<<" ";
	for (int i = 0; i < v[s].size(); ++i)
	{
		if (visited[v[s][i]]==false)
		{
			DFS(v,v[s][i],visited,n);
		}
	}
	return ;

}

void DFSdis(vector<int>v[],int n)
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
			DFS(v,i,visited,n);
		}
	}
}

int main(int argc, char const *argv[])
{
	int n=6;
	vector<int>v[n];
	addedge(v,0,1);
	addedge(v,0,2);
	addedge(v,1,3);
	addedge(v,2,3);
	addedge(v,1,4);
	addedge(v,4,5);
	DFSdis(v,n);

	return 0;
}