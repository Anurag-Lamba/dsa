#include<bits/stdc++.h>
using namespace std;

void addedge(vector<int>adj[],int indegree[],int u,int v)
{
	adj[u].push_back(v);
	indegree[v]++;
	//adj[v].push_back(u);
}

void printgraph(vector<int>v[],int indegree[],int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j< v[i].size(); ++j)
		{
			cout<<v[i][j]<<" ";
		}
		cout<<"\n";
	}
	for (int i = 0; i < n; ++i)
	{
		cout<<indegree[i]<<" ";
	}
}

bool topologicalsort(vector<int>v[],int indegree[],int n)
{
	queue<int>q;
	for (int i = 0; i < n; ++i)
	{
		if (indegree[i]==0)
		{
			q.push(i);
		}
	}
	int count=0;
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		for(int x:v[u])
		{
			indegree[x]--;
			if (indegree[x]==0)
			{
				q.push(x);
			}
		}
		count++;
	}
	return (count!=n) ;
}

int main(int argc, char const *argv[])
{
	int n=4;
	int indegree[n]={0};
	vector<int>v[n];
	addedge(v,indegree,0,1);
	addedge(v,indegree,1,2);
	addedge(v,indegree,2,0);
	addedge(v,indegree,2,3);
	// addedge(v,indegree,3,4);
	// addedge(v,indegree,3,5);
	cout<<topologicalsort(v,indegree,n);
    //printgraph(v,indegree,n);
	return 0;
}