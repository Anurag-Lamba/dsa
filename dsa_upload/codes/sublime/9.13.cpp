#include<bits/stdc++.h>
using namespace std;

bool subarray(int a[],int n)
{
	unordered_set<int>s;
	int prefix=0;
	for (int i=0;i<n;i++)
	{
		prefix=prefix+a[i];
		if (s.find(prefix)!=s.end())
		{
			return true;
		}
		if (prefix==0)
		{
			return true;
		}
		s.insert(prefix);
	}
	
	return false;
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