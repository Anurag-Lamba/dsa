#include<bits/stdc++.h>
using namespace std;

void subarray(int a[],int b[],int m,int n)
{
	unordered_map<int,int>mp;
	for (int i = 0; i < m; ++i)
	{
		mp[a[i]]++;
	}
	int c[m];
	int k=0;
	for (int i = 0; i < n; ++i)
	{
		if (mp.find(b[i])!=mp.end())
		{
			for (int j = 0; j < mp[b[i]]; ++j)
			{
				c[k]=b[i];
				k++;
			}
		}
	}
	int l=k;
	unordered_set<int>s(b,b+n);
	for (int i = 0; i < m; ++i)
	{
		if (s.find(a[i])!=s.end())
		{
			continue;
		}
		else
		{
			c[k]=a[i];
			k++;
		}
	}
	sort(c+l,c+m);
	for (int i = 0; i < m; ++i)
	{
		a[i]=c[i];
		
	}
	return ;
}

void solusingcomparator(int a[],int b[],int m,int n)
{
	unordered_map<int,int>index;
	for (int i = 0; i < n; ++i)
	{
		if(index[b[i]]==0)
		{
			index[b[i]]=i+1;
		}
	}
	auto comp=[&](int a,int b)
	{
        if ((index[a]==0)&&(index[b]==0))
        {
        	return a<b;
        }
        if(index[a]==0)
        {
        	return false;
        }
        if (index[b]==0)
        {
        	return true;
        }
        return index[a]<index[b];
	};
	sort(a,a+m,comp);
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	int m;
	cin>>m;
	int d[m];
	for (int i = 0; i < m; ++i)
	{
		cin>>d[i];
	}
	//subarray(c,d,n,m);
    solusingcomparator(c,d,n,m);
	for (int i = 0; i < n; ++i)
	{
		cout<<c[i]<<" ";
	}
	return 0;
}