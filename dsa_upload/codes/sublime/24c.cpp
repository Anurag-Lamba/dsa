#include<bits/stdc++.h>
using namespace std;

void initialize(int parent[],int rank[],int n)
{
	for (int i = 0; i < n; ++i)
	{
		parent[i]=i;
		rank[i]=0;
	}
}
int find(int parent[],int x)
{
	if (parent[x]==x)
	{
		return x;
	}
	else
	{
		return find(parent,parent[x]);
	}
}

void Union(int parent[],int rank[],int x,int y)
{
	int x_rep=find(parent,x);
	int y_rep=find(parent,y);
	if (x_rep==y_rep)
	{
		return ;
	}
	if (rank[x_rep]<rank[y_rep])
	{
		parent[x_rep]=y_rep;
	}
	else if (rank[x_rep]>rank[y_rep])
	{
		parent[y_rep]=x_rep;
	}
	else
	{
		parent[y_rep]=x_rep;
		rank[x_rep]++;
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int parent[n];
	int rank[n];
	initialize(parent,rank,n);
	Union(parent,rank,0,2);
	Union(parent,rank,2,4);
	cout<<find(parent,3);

	return 0;
}