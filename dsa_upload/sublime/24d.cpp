#include<bits/stdc++.h>
using namespace std;

void initialize(int parent[],int n)
{
	for (int i = 0; i < n; ++i)
	{
		parent[i]=i;
	}
}
int find(int parent[],int x)
{
	if (parent[x]==x)
	{
		return x;
	}
	parent[x]=find(parent,parent[x]);
	return parent[x];
}

void Union(int parent[],int x,int y)
{
	int x_rep=find(parent,x);
	int y_rep=find(parent,y);
	if (x_rep==y_rep)
	{
		return ;
	}
	parent[y_rep]=x_rep;
	return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int parent[n];
	initialize(parent,n);
	Union(parent,0,2);
	Union(parent,2,4);
	cout<<find(parent,2);

	return 0;
}