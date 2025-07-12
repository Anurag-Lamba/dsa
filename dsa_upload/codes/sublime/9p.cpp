#include<bits/stdc++.h>
using namespace std;

int countdistinct(int a[],int n)
{
	unordered_set<int>s;
	for (int i = 0; i < n; ++i)
	{
		s.insert(a[i]);
	}
	return s.size();
}

int betterwritten(int a[],int n)
{
	unordered_set<int>s(a,a+n);
	
	return s.size();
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
	cout<<countdistinct(c,n)<<endl;
	cout<<betterwritten(c,n)<<endl;
	
	return 0;
}