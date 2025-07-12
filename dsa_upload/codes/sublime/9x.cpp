#include<bits/stdc++.h>
using namespace std;

int subarray(int a[],int n)
{
	for (int i = 0; i < n; ++i)
	{
		if (a[i]==0)
		{
			a[i]=-1;
		}
	}
	unordered_map<int,int>mp;
	int prefix=0,res=0;
	for (int i=0;i<n;i++)
	{
		prefix=prefix+a[i];
		if (prefix==0)
		{
			res=i+1;
		}
		if (mp.find(prefix)==mp.end())
		{
			mp.insert({prefix,i});
		}
		if (mp.find(prefix)!=mp.end())
		{
			res=max(res,i-mp[prefix]);
		}

	}
	
	return res;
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
	cout<<subarray(c,n);
	return 0;
}