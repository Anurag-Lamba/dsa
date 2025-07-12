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

bool cyclecheck(vector<int>v[],int s,bool visited[],int n,int parent)
{
	visited[s]=true;
	for (int i = 0; i < v[s].size(); ++i)
	{
		if (visited[v[s][i]]==false)
		{
			if (cyclecheck(v,v[s][i],visited,n,s))
			{
				return true;
			}

		}
		else if (v[s][i]!=parent)
		{
			return true;
		}
	}
	return false;

}

bool cycle(vector<int>v[],int n)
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
			if (cyclecheck(v,i,visited,n,-1))
			{
				return true;
			}
		}
	}
	return false;
}

int main(int argc, char const *argv[])
{
	int n=4;
	vector<int>v[n];
	addedge(v,0,1);
	addedge(v,1,2);
	addedge(v,0,3);
	addedge(v,1,3);
	addedge(v,2,3);
	// addedge(v,4,5);
	cout<<cycle(v,n);

	return 0;
}