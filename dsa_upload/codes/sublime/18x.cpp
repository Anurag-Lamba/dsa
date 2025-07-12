#include<bits/stdc++.h>
using namespace std;

void addedge(vector<int>adj[],int u,int v)
{
	adj[u].push_back(v);
	//adj[v].push_back(u);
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
			cout<<"\n";
		}
	}
}

void DFSrec(vector<int>v[],int s,bool visited[],int n,stack<int>&st)
{
      visited[s]=true;
	for (int i = 0; i < v[s].size(); ++i)
	{
		if (visited[v[s][i]]==false)
		{
			DFSrec(v,v[s][i],visited,n,st);
		}
	}
	st.push(s);
	return ;
}


void kosaraju(vector<int>v[],int n)
{
	bool visited[n];
	stack<int>st;
	for (int i = 0; i < n; ++i)
	{
		visited[i]=false;
	}
	for (int i = 0; i < n; ++i)
	{
		if (visited[i]==false)
		{
			DFSrec(v,i,visited,n,st);
		}
	}
	vector<int>res;
	while(!st.empty())
	{
		res.push_back(st.top());
		st.pop();
	}
	vector<int>vn[n];
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < v[i].size(); ++j)
		{
			vn[v[i][j]].push_back(i);
		}
	}
       DFSdis(vn,n);
	return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	vector<int>v[n];
	addedge(v,0,1);
	addedge(v,1,2);
	addedge(v,2,0);
	addedge(v,1,3);
	addedge(v,3,4);
	kosaraju(v,n);
	return 0;
}