#include<bits/stdc++.h>
using namespace std;

int intersection(int a[],int b[],int m,int n)
{
	unordered_set<int>s(a,a+m);
	int res=0;
	for (int i = 0; i <n; ++i)
	{
		if (s.find(b[i])!=s.end())
		{
			res++;
			s.erase(b[i]);
		}
	}
	return res;
}


int main(int argc, char const *argv[])
{
	int m,n;
	cin>>m>>n;
	int c[m];
	for (int i = 0; i < m; ++i)
	{
		cin>>c[i];
	}
	int d[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>d[i];
	}
	cout<<intersection(c,d,m,n);
	return 0;
}