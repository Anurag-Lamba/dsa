#include<bits/stdc++.h>
using namespace std;

int subarray(int a[],int n,int sum)
{
	unordered_map<int,int>mp;
	int prefix=0,res=0;
	for (int i=0;i<n;i++)
	{
		prefix=prefix+a[i];
		if (prefix==sum)
		{
			res=i+1;
		}
		if (mp.find(prefix)==mp.end())
		{
			mp.insert({prefix,i});
		}
		if (mp.find(prefix-sum)!=mp.end())
		{
			res=max(res,i-mp[prefix-sum]);
		}

	}
	
	return res;
}


int main(int argc, char const *argv[])
{
	int n,sum;
	cin>>n>>sum;
	int c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	cout<<subarray(c,n,sum);
	return 0;
}