#include<bits/stdc++.h>
using namespace std;

bool subarray(int a[],int n,int sum)
{
	unordered_set<int>s;
	int prefix=0;
	for (int i=0;i<n;i++)
	{
		prefix=prefix+a[i];
		if (s.find(prefix-sum)!=s.end())
		{
			return true;
		}
		if (prefix==sum)
		{
			return true;
		}
		s.insert(prefix);
	}
	
	return false;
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