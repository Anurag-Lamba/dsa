#include<bits/stdc++.h>
using namespace std;

const int n=5;

int primealgomysol(int graph[][n],int n)//TLE
{
    int res=0;
    unordered_set<int>s;
    s.insert(0);
    int count=1;
    while(count!=n)
    {
    	int x=INT_MAX;
    	int index;
    	for(int it:s)
    	{
    		
    		for (int i = 0; (i < n) ; ++i)
    		{
    			if ((s.find(i)!=s.end()))
    			{
    				continue;
    			}
    			if ((graph[it][i]!=0) && (graph[it][i]<x))
    			{
    				x=graph[it][i];
    				index=i;
    			}
    		}
    	}
    	s.insert(index);
    	count++;
    	res+=x;
    }
    return res;
}

int primealgo(int graph[][n],int n)
{
	int key[n];
	int res=0;
	fill(key,key+n,INT_MAX);
	key[0]=0;
	bool mst[n]={false};
	for (int i = 0; i < n; ++i)
	{
		int u=-1;
		for (int j = 0; j < n; ++j)
		{
			if ((!mst[j]) && ((u==-1) || (key[j]<key[u])))
			{
				u=j;
			}
		}
		mst[u]=true;
		res=res+key[u];
		for (int i = 0; i < n; ++i)
		{
			if ((graph[u][i]!=0) && (!mst[i]))
			{
				key[i]=min(key[i],graph[u][i]);
			}
		}
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int graph[n][n]={{0,2,0,6,0},{2,0,3,8,5},{0,3,0,0,7},{6,8,0,0,9},{0,5,7,9,0}};
	cout<<primealgomysol(graph,n)<<" "<<primealgo(graph,n);
	return 0;
}