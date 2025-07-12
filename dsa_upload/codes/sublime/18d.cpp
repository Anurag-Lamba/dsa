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

int main(int argc, char const *argv[])
{
	int n=4;
	vector<int>v[4];
	addedge(v,0,1);
	addedge(v,0,2);
	addedge(v,1,2);
	addedge(v,1,3);
	printgraph(v,n);
	return 0;
}