#include<bits/stdc++.h>
using namespace std;

int unionof(int a[],int b[],int m,int n)
{
	unordered_set<int>s(a,a+m);
	for (int i = 0; i <n; ++i)
	{
		s.insert(b[i]);
	}
	return s.size();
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
	cout<<unionof(c,d,m,n);
	return 0;
}