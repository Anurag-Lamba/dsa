#include<bits/stdc++.h>
using namespace std;

int subarray(int a[],int n,int sum)
{
	unordered_map<int,int>m;
	int prefix=0;
	int res=0;
	for (int i=0;i<n;i++)
	{
		prefix=prefix+a[i];
		if (prefix==sum)
		{
			res++;
		}
		if (m.find(prefix-sum)!=m.end())
		{
			res+=(m[prefix-sum]);
		}
		m[prefix]++;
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