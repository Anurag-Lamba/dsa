#include<bits/stdc++.h>
using namespace std;

int subarray(int a[],int b[],int n)
{
	for (int i = 0; i < n; ++i)
	{
		a[i]=a[i]-b[i];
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
	int d[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>d[i];
	}
	cout<<subarray(c,d,n);
	return 0;
}