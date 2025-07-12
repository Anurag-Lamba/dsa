#include<bits/stdc++.h>
using namespace std;

void nrep(int a[],int n)
{
	unordered_map<int,int>s;
	int res=0;
	for (int i = 0; i < n; ++i)
	{
		s[a[i]]++;
	}
	for(auto x:s)
	{
		if (x.second==1)
		{
			cout<<x.first<<" ";
		}
	}
	return ;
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
	nrep(c,n);
	return 0;
}