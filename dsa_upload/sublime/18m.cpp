#include<bits/stdc++.h>
using namespace std;

void addedge(vector<int>adj[],int u,int v)
{
	adj[u].push_back(v);
	//adj[v].push_back(u);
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

bool cycleundirectedcheck(vector<int>v[],int s,bool visited[],int n,bool recSt[])
{
	visited[s]=true;
	recSt[s]=true;
	for (int i = 0; i < v[s].size(); ++i)
	{
		if ((visited[v[s][i]]==false)  && (cycleundirectedcheck(v,v[s][i],visited,n,recSt)))
		{
			return true;
		}
		else if (recSt[v[s][i]]==true)
		{
			return true;
		}
	}
	recSt[s]=false;
	return false;

}

bool cycleundirected(vector<int>v[],int n)
{
	bool visited[n];
	bool recSt[n];
	for (int i = 0; i < n; ++i)
	{
		visited[i]=false;
		recSt[i]=false;
	}
	for (int i = 0; i < n; ++i)
	{
		if (visited[i]==false)
		{
			if (cycleundirectedcheck(v,i,visited,n,recSt))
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
	addedge(v,2,1);
	addedge(v,2,3);
	addedge(v,1,3);
	// addedge(v,4,5);
	// addedge(v,5,3);
	cout<<cycleundirected(v,n);
    //printgraph(v,n);
	return 0;
}