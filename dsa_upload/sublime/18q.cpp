#include<bits/stdc++.h>
using namespace std;

void addedge(vector<pair<int,int>>adj[],int u,int v,int dis)
{
	adj[u].push_back({v,dis});
}

void DFS(vector<pair<int,int>>v[],int s,bool visited[],int n,stack<int>&st)
{
	visited[s]=true;
	for (int i = 0; i < v[s].size(); ++i)
	{
		if (visited[v[s][i].first]==false)
		{
			DFS(v,v[s][i].first,visited,n,st);
		}
	}
	st.push(s);
	return ;

}

stack<int>DFStopologicalsort(vector<pair<int,int>>v[],int n)
{
	bool visited[n];
	stack<int>s;
	for (int i = 0; i < n; ++i)
	{
		visited[i]=false;
	}
	for (int i = 0; i < n; ++i)
	{
		if (visited[i]==false)
		{
			DFS(v,i,visited,n,s);
		}
	}
	return s;
}

void shortdistDAGdis(vector<pair<int,int>>v[],int s,int n)
{
	int dist[n];
	for (int i = 0; i < n; ++i)
	{
		dist[i]=INT_MAX;
	}
	dist[s]=0;
    stack<int>st=DFStopologicalsort(v,n);
    while(!st.empty())
    {
    	int m=st.top();
    	vector<pair<int,int>>u=v[m];
    	st.pop();
    	//cout<<dist[u[0].first]<<" "<<dist[m]<<endl;
    	for(pair<int,int>x:u)
    	{
           if (dist[m])
           {
           	continue;
           }
           if (dist[x.first]>(dist[m]+x.second))
           {
           	   dist[x.first]=dist[m]+x.second;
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
	addedge(v,0,1,1);
	addedge(v,1,2,3);
	addedge(v,2,3,4);
	addedge(v,1,3,2);
	// addedge(v,5,3,1);
	// addedge(v,4,5,4);
	// addedge(v,4,2,2);
	int s;
	cin>>s;
	shortdistDAGdis(v,s,n);
	//printgraph(v,n);
	return 0;
}