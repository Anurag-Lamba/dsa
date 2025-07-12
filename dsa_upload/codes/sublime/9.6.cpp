#include<bits/stdc++.h>
using namespace std;

int nrep(int a[],int n)
{
	unordered_set<int>s;
	int res=0;
	for (int i = n-1; i>=0; i--)
	{
		if (s.find(a[i])==s.end())
		{
			s.insert(a[i]);
		}
		else
		{
			res=i;
		}
	}
	
	return res+1;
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
	cout<<nrep(c,n);
	return 0;
}